#include <stdio.h>

int main() {
    char src[100], dest[100];
    printf("Enter source filename: ");
    scanf("%s", src);
    printf("Enter destination filename: ");
    scanf("%s", dest);

    FILE *fp1 = fopen(src, "r");
    if (fp1 == NULL) {
        printf("Error opening source file!\n");
        return 1;
    }

    FILE *fp2 = fopen(dest, "w");
    if (fp2 == NULL) {
        fclose(fp1);
        printf("Error opening destination file!\n");
        return 1;
    }

    int ch;
    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp2);
    }

    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully to %s\n", dest);
    return 0;
}
