#include <stdio.h>

int main() {
    FILE *fptr;
    int i, fact = 1;

    // Calculate factorial of 5
    for(i = 1; i <= 5; i++) {
        fact = fact * i;
    }

    // Open file in write mode
    fptr = fopen("C:\\Users\\Ananya\\OneDrive\\c_programs\\factorial.txt", "w");

    if(fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Write factorial to the file
    fprintf(fptr, "Factorial of 5 is: %d\n", fact);

    // Close the file
    fclose(fptr);

    printf("Factorial written to file successfully.\n");

    return 0;
}
