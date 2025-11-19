#include <stdio.h>

int removeDuplicates(int nums[], int size) {
    if (size == 0) return 0;
int i;
    int k = 1; 

    for (i = 1; i < size; i++) {
        if (nums[i] != nums[k - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main() {
    int nums[30000], n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int k = removeDuplicates(nums, n);

    printf("\nUnique count k = %d\n", k);
    printf("Array after removing duplicates:\n");

    for (i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}

