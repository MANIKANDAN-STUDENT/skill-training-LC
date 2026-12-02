#include <stdio.h>

int main() {
    int a[100], asize, pivot, i;
    int left, right, found = 0;

    printf("Enter array size: ");
    scanf("%d", &asize);  

    printf("Enter array elements: ");
    for (i = 0; i < asize; i++) {
        scanf("%d", &a[i]);
    }

    for (pivot = 0; pivot < asize; pivot++) {
        left = 0;
        right = 0;

        for (i = 0; i < pivot; i++) {
            left = left + a[i];
        }

        for (i = pivot + 1; i < asize; i++) {
            right = right + a[i];
        }

        if (left == right) {
            printf("Pivot index: %d\n", pivot);
            found = 1;
        }
    }

    if (found == 0) {
        printf("No pivot index found\n");
    }

    return 0;
}