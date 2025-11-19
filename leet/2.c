#include <stdio.h>

void reverseString(char s[], int size) {
    int left = 0, right = size - 1;
    char temp;

    while (left < right) {
        temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    int n, i;
    char s[100000];

    printf("Enter size of string: ");
    scanf("%d", &n);

    printf("Enter characters:\n");
    for (i = 0; i < n; i++) {
        scanf(" %c", &s[i]);  
    }

    reverseString(s, n);

    printf("Reversed: ");
    for (i = 0; i < n; i++) {
        printf("%c ", s[i]);
    }

    return 0;
}

