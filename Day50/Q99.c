#include <stdio.h>

int main() {
    int dd, mm, yyyy;

    scanf("%d/%d/%d", &dd, &mm, &yyyy);

    printf("%02d-Apr-%d", dd, yyyy);

    return 0;
}