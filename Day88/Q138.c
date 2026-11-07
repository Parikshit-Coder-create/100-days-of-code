#include <stdio.h>

enum Traffic { RED, YELLOW, GREEN };

int main() {
    const char *names[] = {"RED", "YELLOW", "GREEN"};

    for (enum Traffic i = RED; i <= GREEN; i++) {
        printf("%s=%d\n", names[i], i);
    }

    return 0;
}
