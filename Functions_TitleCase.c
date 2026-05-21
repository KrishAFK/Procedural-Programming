#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>


//Transforms a string into Title Case in-place.

void toTitleCase(char *str) {
    bool isNewWord = true;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace(str[i])) 
        {
            isNewWord = true;
        } 
        
        else 
        {
            if (isNewWord && isalpha(str[i])) 
            {
                str[i] = toupper(str[i]);
                isNewWord = false;
            } 
            
            else 
            {
                str[i] = tolower(str[i]);
            }
        }
    }
}

int main() {
    char input[100];

    printf("Enter a phrase to format: ");
    
    // Reads up to 99 characters or until a newline
    if (fgets(input, sizeof(input), stdin) != NULL) {

        toTitleCase(input);
        
        printf("Formatted Title: \"%s\"\n", input);
    }

    return 0;
}