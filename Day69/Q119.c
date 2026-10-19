#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int nums[n];
    int seen[10000] = {0};
    int repeated = -1;

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
        if (nums[i] >= 0 && nums[i] < 10000) {
            if (seen[nums[i]] == 1) {
                repeated = nums[i];
            }
            seen[nums[i]] = 1;
        }
    }

    printf("%d\n", repeated);
    return 0;
}
