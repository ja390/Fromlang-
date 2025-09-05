%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylex();
extern int yyparse();
extern FILE *yyin;
extern int yylineno;

void yyerror(const char *s);


typedef struct {
    char name[100];
    char type[20];
    char attributes[500];
    int is_required;
} Field;

typedef struct {
    char name[100];
    Field fields[20];
    int field_count;
} Section;


char form_name[100];
char form_title[200] = "";
char form_author[200] = "";
Section sections[10];
int section_count = 0;
char validations[500] = "";

FILE *output_file;


void add_validation(char *condition, char *error);
void generate_html();
%}

%union {
    char *strval;
    int numval;
}

%token FORM SECTION FIELD META VALIDATE IF ERROR
%token <strval> TYPE ATTRIBUTE ATTRIBUTE_NAME OPERATOR IDENTIFIER STRING
%token <numval> NUMBER

%type <strval> attribute attribute_value condition

%%

form:
    FORM IDENTIFIER '{' form_body '}'  { 
        strcpy(form_name, $2); 
        generate_html();
    }
    ;

form_body:
    meta_declarations sections validation_block
    | meta_declarations sections
    | sections validation_block
    | sections
    ;

meta_declarations:
    meta_declaration
    | meta_declarations meta_declaration
    ;

meta_declaration:
    META IDENTIFIER '=' STRING ';'  { 
        if(strcmp($2, "title") == 0) strcpy(form_title, $4);
        else if(strcmp($2, "author") == 0) strcpy(form_author, $4);
    }
    ;

sections:
    section
    | sections section
    ;

section:
    SECTION IDENTIFIER '{' field_declarations '}'  { 
        strcpy(sections[section_count].name, $2);
        section_count++;
    }
    ;

field_declarations:
    field_declaration
    | field_declarations field_declaration
    ;

field_declaration:
    FIELD IDENTIFIER ':' TYPE attributes ';'  { 
        int idx = sections[section_count].field_count;
        strcpy(sections[section_count].fields[idx].name, $2);
        strcpy(sections[section_count].fields[idx].type, $4);
        strcpy(sections[section_count].fields[idx].attributes, "");
        sections[section_count].fields[idx].is_required = 0;
        sections[section_count].field_count++;
    }
    ;

attributes:
    /* empty */
    | attributes attribute
    ;

attribute:
    ATTRIBUTE  { 
        if(strcmp($1, "required") == 0) {
            int idx = sections[section_count].field_count;
            sections[section_count].fields[idx].is_required = 1;
        } else {
            int idx = sections[section_count].field_count;
            strcat(sections[section_count].fields[idx].attributes, " ");
            strcat(sections[section_count].fields[idx].attributes, $1);
        }
        $$ = $1;
    }
    | ATTRIBUTE_NAME attribute_value  { 
        int idx = sections[section_count].field_count;
        strcat(sections[section_count].fields[idx].attributes, " ");
        strcat(sections[section_count].fields[idx].attributes, $1);
        strcat(sections[section_count].fields[idx].attributes, $2);
        $$ = strdup($1);
    }
    ;

attribute_value:
    STRING  { $$ = strdup($1); }
    | NUMBER  { 
        char *buffer = malloc(20);
        sprintf(buffer, "%d", $1);
        $$ = buffer;
    }
    | '[' string_list ']'  { $$ = strdup("array"); }
    ;

string_list:
    STRING
    | string_list ',' STRING
    ;

validation_block:
    VALIDATE '{' validations '}'
    ;

validations:
    validation
    | validations validation
    ;

validation:
    IF condition ERROR STRING ';'  { 
        add_validation($2, $4);
    }
    ;

condition:
    IDENTIFIER OPERATOR IDENTIFIER  { 
        char *buffer = malloc(200);
        sprintf(buffer, "document.getElementById('%s').value %s document.getElementById('%s').value", $1, $2, $3);
        $$ = buffer;
    }
    | IDENTIFIER OPERATOR NUMBER  { 
        char *buffer = malloc(200);
        sprintf(buffer, "parseInt(document.getElementById('%s').value) %s %d", $1, $2, $3);
        $$ = buffer;
    }
    | IDENTIFIER OPERATOR STRING  { 
        char *buffer = malloc(200);
        sprintf(buffer, "document.getElementById('%s').value %s \"%s\"", $1, $2, $3);
        $$ = buffer;
    }
    ;

%%

void yyerror(const char *s) {
    fprintf(stderr, "Error at line %d: %s\n", yylineno, s);
}

void add_validation(char *condition, char *error) {
    char buffer[500];
    sprintf(buffer, "if (%s) { alert(\"%s\"); return false; }\n", condition, error);
    strcat(validations, buffer);
}
void generate_html() {
   
    output_file = fopen("output.html", "w");
    
    if (!output_file) {
        fprintf(stderr, "Error opening output file\n");
        return;
    }

   
    fprintf(output_file, "<!DOCTYPE html>\n<html>\n<head>\n");
   
    fprintf(output_file, "  <title>%s</title>\n", form_title[0] ? form_title : form_name);

    //  CSS for the form
    fprintf(output_file, "  <style>\n");
    fprintf(output_file, "    body { font-family: Arial, sans-serif; margin: 20px; background-color: #f5f5f5; }\n");
    fprintf(output_file, "    form { max-width: 800px; margin: 0 auto; padding: 30px; background: white; border-radius: 8px; box-shadow: 0 2px 10px rgba(0,0,0,0.1); }\n");
    fprintf(output_file, "    h1 { text-align: center; color: #333; margin-bottom: 10px; }\n");
    fprintf(output_file, "    h2 { color: #444; border-bottom: 2px solid #eee; padding-bottom: 10px; margin-top: 30px; }\n");
    fprintf(output_file, "    .form-group { margin-bottom: 20px; position: relative; }\n");
    fprintf(output_file, "    label { display: block; margin-bottom: 8px; font-weight: bold; color: #555; }\n");
    fprintf(output_file, "    input, textarea, select { width: 100%%; padding: 12px; border: 1px solid #ddd; border-radius: 4px; box-sizing: border-box; font-size: 14px; }\n");
    fprintf(output_file, "    input:focus, textarea:focus, select:focus { border-color: #4CAF50; outline: none; }\n");
    fprintf(output_file, "    .required:after { content: ' *'; color: red; }\n");
    fprintf(output_file, "    .radio-group { display: flex; gap: 15px; flex-wrap: wrap; }\n");
    fprintf(output_file, "    .radio-item { display: flex; align-items: center; gap: 5px; }\n");
    fprintf(output_file, "    .radio-item input[type='radio'] { width: auto; margin: 0; }\n");
    fprintf(output_file, "    .checkbox-item { display: flex; align-items: center; gap: 8px; }\n");
    fprintf(output_file, "    .checkbox-item input[type='checkbox'] { width: auto; margin: 0; }\n");
    fprintf(output_file, "    button { background-color: #4CAF50; color: white; padding: 12px 30px; border: none; border-radius: 4px; cursor: pointer; font-size: 16px; margin-top: 20px; }\n");
    fprintf(output_file, "    button:hover { background-color: #45a049; }\n");
    fprintf(output_file, "    .author { text-align: center; color: #666; font-style: italic; margin-bottom: 30px; }\n");
    fprintf(output_file, "    .error-message { color: red; font-size: 12px; margin-top: 5px; display: block; }\n");
    fprintf(output_file, "    .error { border-color: red !important; }\n");
    fprintf(output_file, "    .error-label { color: red; }\n");
    fprintf(output_file, "  </style>\n");
    fprintf(output_file, "</head>\n<body>\n");

    
    fprintf(output_file, "<form id=\"%s\" data-form-name=\"%s\" onsubmit=\"return validateForm()\">\n", form_name, form_name);
   
    fprintf(output_file, "  <h1>%s</h1>\n", form_title[0] ? form_title : form_name);

    // Display the author 
    if (form_author[0]) {
        fprintf(output_file, "  <p class=\"author\">Created by: %s</p>\n", form_author);
    }

    
    for (int i = 0; i < section_count; i++) {
     
        fprintf(output_file, "  <h2>%s</h2>\n", sections[i].name);

       
        for (int j = 0; j < sections[i].field_count; j++) {
            Field *field = &sections[i].fields[j];
           
            fprintf(output_file, "  <div class=\"form-group\">\n");

            // Gfield type
            if (strcmp(field->type, "text") == 0) {
                // Text input 
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"text\" id=\"%s\" name=\"%s\"%s%s onblur=\"validateField('%s')\" oninput=\"clearError('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "", // Add 'required' attribute if necessary
                        field->attributes, field->name, field->name); // Custom attributes and validation
            } else if (strcmp(field->type, "textarea") == 0) {
                // Textarea 
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <textarea id=\"%s\" name=\"%s\"%s%s onblur=\"validateField('%s')\" oninput=\"clearError('%s')\"></textarea>\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name, field->name);
            } else if (strcmp(field->type, "number") == 0) {
                // Number 
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"number\" id=\"%s\" name=\"%s\"%s%s min=\"18\" max=\"99\" onblur=\"validateField('%s')\" oninput=\"clearError('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name, field->name);
            } else if (strcmp(field->type, "email") == 0) {
                // Email 
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"email\" id=\"%s\" name=\"%s\"%s%s onblur=\"validateField('%s')\" oninput=\"clearError('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name, field->name);
            } else if (strcmp(field->type, "password") == 0) {
                // Password
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"password\" id=\"%s\" name=\"%s\"%s%s oninput=\"validatePassword('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
            } else if (strcmp(field->type, "checkbox") == 0) {
               
                fprintf(output_file, "    <div class=\"checkbox-item\">\n");
                fprintf(output_file, "      <input type=\"checkbox\" id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
                fprintf(output_file, "      <label for=\"%s\">%s</label>\n", field->name, field->name);
                fprintf(output_file, "    </div>\n");
            } else if (strcmp(field->type, "radio") == 0) {
                
                fprintf(output_file, "    <label for=\"%s_group\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <div class=\"radio-group\" id=\"%s_group\" onchange=\"validateField('%s_group')\">\n", field->name, field->name);
                
                fprintf(output_file, "      <div class=\"radio-item\">\n");
                fprintf(output_file, "        <input type=\"radio\" id=\"%s_male\" name=\"%s\" value=\"Male\"%s%s>\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes);
                fprintf(output_file, "        <label for=\"%s_male\">Male</label>\n", field->name);
                fprintf(output_file, "      </div>\n");
                fprintf(output_file, "      <div class=\"radio-item\">\n");
                fprintf(output_file, "        <input type=\"radio\" id=\"%s_female\" name=\"%s\" value=\"Female\">\n",
                        field->name, field->name);
                fprintf(output_file, "        <label for=\"%s_female\">Female</label>\n", field->name);
                fprintf(output_file, "      </div>\n");
                fprintf(output_file, "      <div class=\"radio-item\">\n");
                fprintf(output_file, "        <input type=\"radio\" id=\"%s_other\" name=\"%s\" value=\"Other\">\n",
                        field->name, field->name);
                fprintf(output_file, "        <label for=\"%s_other\">Other</label>\n", field->name);
                fprintf(output_file, "    </div>\n");
                fprintf(output_file, "    </div>\n");
            } else if (strcmp(field->type, "dropdown") == 0) {
                
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <select id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
                fprintf(output_file, "      <option value=\"\">-- Select %s --</option>\n", field->name);
                
                fprintf(output_file, "      <option value=\"Music\">Music</option>\n");
                fprintf(output_file, "      <option value=\"Sports\">Sports</option>\n");
                fprintf(output_file, "      <option value=\"Art\">Art</option>\n");
                fprintf(output_file, "      <option value=\"Technology\">Technology</option>\n");
                fprintf(output_file, "      <option value=\"Other\">Other</option>\n");
                fprintf(output_file, "    </select>\n");
            } else if (strcmp(field->type, "file") == 0) {
                
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"file\" id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
            } else if (strcmp(field->type, "date") == 0) {
               
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"date\" id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
            }
            
            fprintf(output_file, "    <span id=\"%s-error\" class=\"error-message\"></span>\n", field->name);
            fprintf(output_file, "  </div>\n");
        }
    }

    // Submit button 
    fprintf(output_file, "  <div class=\"form-group\">\n");
    fprintf(output_file, "    <button type=\"submit\">Submit</button>\n");
    fprintf(output_file, "    <span id=\"form-global-error\" class=\"error-message\"></span>\n");
    fprintf(output_file, "  </div>\n");
    fprintf(output_file, "</form>\n");

    // js 
    fprintf(output_file, "<script>\n");
   
    fprintf(output_file, "function displayError(fieldId, message) {\n");
    fprintf(output_file, "  const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "  let errorSpan = document.getElementById(fieldId + '-error');\n");
    fprintf(output_file, "\n");
    fprintf(output_file, "  if (field) {\n");
    fprintf(output_file, "    field.classList.add('error');\n"); // Add 'error' class to highlight the field
    fprintf(output_file, "  } else if (fieldId.endsWith('_group')) {\n");
    fprintf(output_file, "    const group = document.getElementById(fieldId);\n");
    fprintf(output_file, "    if (group) group.classList.add('error');\n"); // Highlight radio group
    fprintf(output_file, "  }\n");
    fprintf(output_file, "\n");
    fprintf(output_file, "  if (!errorSpan) {\n");
    fprintf(output_file, "    // If a specific error span doesn't exist, try to use the global error span\n");
    fprintf(output_file, "    errorSpan = document.getElementById('form-global-error');\n");
    fprintf(output_file, "    if (!errorSpan) {\n");
    fprintf(output_file, "      // As a last resort, create an error span and append it to the form group or near the submit button\n");
    fprintf(output_file, "      errorSpan = document.createElement('span');\n");
    fprintf(output_file, "      errorSpan.id = fieldId + '-error';\n");
    fprintf(output_file, "      errorSpan.className = 'error-message';\n");
    fprintf(output_file, "      const formGroup = document.getElementById(fieldId)?.closest('.form-group');\n");
    fprintf(output_file, "      if (formGroup) {\n");
    fprintf(output_file, "        formGroup.appendChild(errorSpan);\n"); 
    fprintf(output_file, "        document.getElementById('%s').querySelector('button[type=\"submit\"]').parentElement.appendChild(errorSpan);\n", form_name);
    fprintf(output_file, "      }\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  errorSpan.textContent = message;\n"); 
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");
    //  clear error messages and styl
    fprintf(output_file, "function clearError(fieldId) {\n");
    fprintf(output_file, "  const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "  if (field) {\n");
    fprintf(output_file, "    field.classList.remove('error');\n"); // Remove 'error' class
    fprintf(output_file, "  } else if (fieldId.endsWith('_group')) {\n");
    fprintf(output_file, "    const group = document.getElementById(fieldId);\n");
    fprintf(output_file, "    if (group) group.classList.remove('error');\n"); // Remove 'error' from radio group
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  const errorMessageSpan = document.getElementById(fieldId + '-error');\n");
    fprintf(output_file, "  if (errorMessageSpan) {\n");
    fprintf(output_file, "    errorMessageSpan.textContent = '';\n"); // Clear error message text
    fprintf(output_file, "  }\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");
    // Password validation function
    fprintf(output_file, "function validatePassword(passwordFieldId) {\n");
    fprintf(output_file, "  const passwordField = document.getElementById(passwordFieldId);\n");
    fprintf(output_file, "  const password = passwordField.value;\n");
    fprintf(output_file, "  clearError(passwordFieldId);\n");

    fprintf(output_file, "  let isValid = true;\n");
    fprintf(output_file, "  let errorMessage = '';\n");

    fprintf(output_file, "  if (password.length < 8) {\n");
    fprintf(output_file, "    errorMessage = 'Password must be at least 8 characters long.';\n");
    fprintf(output_file, "    isValid = false;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  if (!/[A-Za-z]/.test(password)) {\n");
    fprintf(output_file, "    errorMessage = 'Password must contain at least one letter.';\n");
    fprintf(output_file, "    isValid = false;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  if (!/\\d/.test(password)) {\n");
    fprintf(output_file, "    errorMessage = 'Password must contain at least one digit.';\n");
    fprintf(output_file, "    isValid = false;\n");
    fprintf(output_file, "  }\n");

    fprintf(output_file, "  if (!isValid) {\n");
    fprintf(output_file, "    displayError(passwordFieldId, errorMessage);\n");
    fprintf(output_file, "    return false;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  return true;\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");

    // Generic field validation 
    fprintf(output_file, "function validateField(fieldId) {\n");
    fprintf(output_file, "  const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "  if (!field) {\n");
    fprintf(output_file, "    if (fieldId.endsWith('_group')) {\n"); 
    fprintf(output_file, "        const group = document.getElementById(fieldId);\n");
    fprintf(output_file, "        if (group) {\n");
    fprintf(output_file, "            const radioInputs = group.querySelectorAll('input[type=\"radio\"]');\n");
    fprintf(output_file, "            const isRequired = Array.from(radioInputs).some(r => r.hasAttribute('required'));\n");
    fprintf(output_file, "            if (isRequired && !Array.from(radioInputs).some(r => r.checked)) {\n");
    fprintf(output_file, "                displayError(fieldId, `Please select an option for ${fieldId.replace('_group', '').replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "                return false;\n");
    fprintf(output_file, "            } else {\n");
    fprintf(output_file, "                clearError(fieldId);\n");
    fprintf(output_file, "                return true;\n");
    fprintf(output_file, "            }\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "    return true;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "\n");
    fprintf(output_file, "  clearError(fieldId);\n"); // Clear existing errors
    fprintf(output_file, "  let fieldIsValid = true;\n");
//check required field
    fprintf(output_file, "  if (field.hasAttribute('required') && !field.value.trim()) {\n");
    fprintf(output_file, "    if (field.type !== 'checkbox' && field.tagName !== 'SELECT' && field.type !== 'radio') {\n");
    fprintf(output_file, "      displayError(fieldId, `Please fill in the required field: ${field.name.replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // validation  checkboxes
    fprintf(output_file, "  if (field.type === 'checkbox' && field.hasAttribute('required') && !field.checked) {\n");
    fprintf(output_file, "    displayError(fieldId, `Please check ${field.name.replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "    fieldIsValid = false;\n");
    fprintf(output_file, "  }\n");

    //  validation  required dropdowns
    fprintf(output_file, "  if (field.tagName === 'SELECT' && field.hasAttribute('required') && !field.value) {\n");
    fprintf(output_file, "      displayError(fieldId, `Please select a value for ${field.name.replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "  }\n");

    // Email
    fprintf(output_file, "  if (field.type === 'email' && field.value.trim()) {\n");
    fprintf(output_file, "    // Simple email validation: check for '@' and '.'\n");
    fprintf(output_file, "    if (!field.value.includes('@') || !field.value.includes('.')) {\n");
    fprintf(output_file, "      displayError(fieldId, 'Please enter a valid email address (missing @ or .).');\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // Number range validation 
    fprintf(output_file, "  if (field.type === 'number') {\n");
    fprintf(output_file, "    const numValue = parseInt(field.value);\n");
    fprintf(output_file, "    const min = field.min ? parseInt(field.min) : -Infinity;\n");
    fprintf(output_file, "    const max = field.max ? parseInt(field.max) : Infinity;\n");
    fprintf(output_file, "    if (field.value && (isNaN(numValue) || numValue < min || numValue > max)) {\n");
    fprintf(output_file, "      displayError(fieldId, `Value must be between ${min} and ${max}.`);\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // Password validation 
    fprintf(output_file, "  if (field.type === 'password') {\n");
    fprintf(output_file, "    if (!validatePassword(fieldId)) {\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // age
    fprintf(output_file, "  if (field.id === 'date_of_birth' && field.value) {\n");
    fprintf(output_file, "    const dob = new Date(field.value);\n");
    fprintf(output_file, "    const today = new Date();\n");
    fprintf(output_file, "    let age = today.getFullYear() - dob.getFullYear();\n");
    fprintf(output_file, "    const m = today.getMonth() - dob.getMonth();\n");
    fprintf(output_file, "    if (m < 0 || (m === 0 && today.getDate() < dob.getDate())) {\n");
    fprintf(output_file, "      age--;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "    if (age < 18) {\n");
    fprintf(output_file, "      displayError('date_of_birth', 'You must be at least 18 years old to submit this form.');\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    fprintf(output_file, "  return fieldIsValid;\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");

    // subbmission validation
    fprintf(output_file, "function validateForm() {\n");
    fprintf(output_file, "  let isValid = true;\n");
    fprintf(output_file, "  const form = document.getElementById('%s');\n", form_name);
    fprintf(output_file, "\n");

    // global error msg
    fprintf(output_file, "  document.getElementById('form-global-error').textContent = '';\n");
    fprintf(output_file, "  form.querySelectorAll('.error-message').forEach(span => span.textContent = '');\n");
    fprintf(output_file, "  form.querySelectorAll('.error').forEach(el => el.classList.remove('error'));\n");


    fprintf(output_file, "  const fieldsToValidateOnSubmit = [\n");
    fprintf(output_file, "    'user_password',\n");      
    fprintf(output_file, "    'full_name',\n");          
    fprintf(output_file, "    'user_email',\n");         
    fprintf(output_file, "    'user_name',\n");          
    fprintf(output_file, "    'profile_picture',\n");    
    fprintf(output_file, "    'date_of_birth'" );        
     fprintf(output_file, "  ];\n");
    fprintf(output_file, "\n");

    fprintf(output_file, "  // Iterate and validate only the specified fields\n");
    fprintf(output_file, "  fieldsToValidateOnSubmit.forEach(fieldId => {\n");
    fprintf(output_file, "    const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "    if (field) {\n");
    fprintf(output_file, "      // For password field, call validatePassword\n");
    fprintf(output_file, "      if (field.type === 'password') {\n");
    fprintf(output_file, "        if (!validatePassword(fieldId)) {\n");
    fprintf(output_file, "          isValid = false;\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "      } else if (field.type === 'radio') {\n"); // Handle radio groups if they part of the critical fields
    fprintf(output_file, "        if (!validateField(`${field.name}_group`)) {\n");
    fprintf(output_file, "          isValid = false;\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "      } else {\n");
    fprintf(output_file, "        // For other field types, call validateField\n");
    fprintf(output_file, "        if (!validateField(fieldId)) {\n");
    fprintf(output_file, "          isValid = false;\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "      }\n");
    fprintf(output_file, "    } else {\n");
    fprintf(output_file, "        // If a specified field doesn't exist, it's a configuration error or optional, but we'll consider the form invalid for strictness\n");
    fprintf(output_file, "        console.warn(`Validation skipped for non-existent field: ${fieldId}`);\n");
    fprintf(output_file, "        // isValid = false; // Uncomment if you want non-existent critical fields to fail submission\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  });\n");
    fprintf(output_file, "\n");


    // success msg
    fprintf(output_file, "  if (isValid) {\n");
    fprintf(output_file, "    alert('Form submitted successfully!');\n");
    fprintf(output_file, "  } else {\n");
    fprintf(output_file, "    // Find the first element with an error message and scroll to it\n");
    fprintf(output_file, "    const firstInvalidField = form.querySelector('.error');\n"); 
    fprintf(output_file, "    if (firstInvalidField) {\n");
    fprintf(output_file, "        firstInvalidField.scrollIntoView({ behavior: 'smooth', block: 'center' });\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  return isValid;\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");

    // Event listeners for realtime
    fprintf(output_file, "document.addEventListener('DOMContentLoaded', function() {\n");
    fprintf(output_file, "  const formId = document.querySelector('form[data-form-name]').id;\n");
    fprintf(output_file, "  const form = document.getElementById(formId);\n");
    fprintf(output_file, "\n");
    //validation to text, email, number, password, and textarea on input and blur
    fprintf(output_file, "  const inputTypesToValidateOnInput = ['text', 'email', 'number', 'password', 'textarea'];\n");
    fprintf(output_file, "  inputTypesToValidateOnInput.forEach(type => {\n");
    fprintf(output_file, "    form.querySelectorAll(`input[type=\"${type}\"], ${type}`).forEach(field => {\n");
    fprintf(output_file, "      if (field.id) {\n");
    fprintf(output_file, "        if (field.type === 'password') {\n");
    fprintf(output_file, "          field.addEventListener('input', () => validatePassword(field.id));\n");
    fprintf(output_file, "        } else {\n");
    fprintf(output_file, "          field.addEventListener('input', () => validateField(field.id));\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "        field.addEventListener('blur', () => validateField(field.id));\n");
    fprintf(output_file, "      }\n");
    fprintf(output_file, "    });\n");
    fprintf(output_file, "  });\n");

    // vallidation
    fprintf(output_file, "  form.querySelectorAll('select').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    // validation
    fprintf(output_file, "  form.querySelectorAll('input[type=\"checkbox\"]').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    //  validation to on change data file
    fprintf(output_file, "  form.querySelectorAll('input[type=\"date\"]').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    // validation 
    fprintf(output_file, "  form.querySelectorAll('input[type=\"file\"]').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    // validation radio
    fprintf(output_file, "  const radioGroups = form.querySelectorAll('.radio-group');\n");
    fprintf(output_file, "  radioGroups.forEach(group => {\n");
    fprintf(output_file, "      if (group.id) {\n");
    fprintf(output_file, "          group.addEventListener('change', () => validateField(group.id));\n");
    fprintf(output_file, "      }\n");
    fprintf(output_file, "  });\n");

    fprintf(output_file, "});\n");
    fprintf(output_file, "</script>\n");

   
    fprintf(output_file, "</body>\n</html>\n");

    // Close 
    fclose(output_file);
    printf("HTML form generated successfully: output.html\n");
}
int main() {
    
    yyin = stdin;// for input
    
    int parse_result = yyparse();
    
    if (parse_result == 0) {
        printf("Parsing completed successfully.\n");
        return 1;
    } else {
        fprintf(stderr, "Parsing failed.\n");
        return 1;
    }
}
