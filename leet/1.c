#include <stdio.h>

void moveZeroes(int nums[], int size) {
    int i, pos = 0;

   
    for (i = 0; i < size; i++) {
        if (nums[i] != 0) {
            nums[pos++] = nums[i];
        }
    }

   
    while (pos < size) {
        nums[pos++] = 0;
    }
}

int main() {
    int nums[100], n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    moveZeroes(nums, n);

    printf("Output: ");
    for (i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}

