#include <stdio.h>

int main() {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error opening numbers.txt!\n");
        return 1;
    }

    int num, sum = 0, count = 0;
    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fp);

    float avg = count > 0 ? (float)sum / count : 0.0f;
    printf("Sum = %d\nAverage = %.2f\n", sum, avg);
    return 0;
}
