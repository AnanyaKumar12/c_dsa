#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    FILE *file;
    char line[100];

    file = fopen("C:\\Users\\Ananya\\OneDrive\\c_programs\\data.csv", "r");
    if (file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), file)) {
        char *token = strtok(line, ",");
        while (token != NULL) {
            printf("%s\t", token); 
            token = strtok(NULL, ",");
        }
        printf("\n");
    }

    fclose(file);
    return 0;
}


