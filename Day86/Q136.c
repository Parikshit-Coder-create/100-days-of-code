#include <stdio.h>
#include <string.h>

enum Choice { ADD, SUBTRACT, MULTIPLY };

int main() {
    char op[20];
    int a, b;
    printf("Enter operation and two numbers (e.g. ADD 10 20): ");
    scanf("%s %d %d", op, &a, &b);

    enum Choice c;
    if (strcmp(op, "ADD") == 0) {
        c = ADD;
    } else if (strcmp(op, "SUBTRACT") == 0) {
        c = SUBTRACT;
    } else if (strcmp(op, "MULTIPLY") == 0) {
        c = MULTIPLY;
    } else {
        printf("Invalid choice\n");
        return 0;
    }

    switch (c) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
    }

    return 0;
}
