#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    char title[100];

    // Open the file in append mode ("a") to keep existing records
    file = fopen("borrowed_books.txt", "a");

    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter the title of the borrowed book: ");
    // fgets reads the whole line including spaces
    fgets(title, sizeof(title), stdin);

    // Write the title to the file
    fprintf(file, "%s", title);

    // Close the file
    fclose(file);

    printf("Confirmation: Book title successfully stored in borrowed_books.txt.\n");

    return 0;
}