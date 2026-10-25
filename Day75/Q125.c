#include <stdio.h>

int main() {
    char text[500];
    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    FILE *fp = fopen("data.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fp, "%s", text);
    fclose(fp);

    printf("File updated successfully with appended text.\n");
    return 0;
}
