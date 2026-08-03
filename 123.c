#include <stdio.h>

int main() {
    int arr[100], even[100], odd[100];
    int n, i, eCount = 0, oCount = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // separate even and odd numbers
    for(i = 0; i < n; i++) {
        if(arr[i] % 2 == 0) {
            even[eCount] = arr[i];
            eCount++;
        } else {
            odd[oCount] = arr[i];
            oCount++;
        }
    }

    printf("\nEven elements are:\n");
    for(i = 0; i < eCount; i++) {
        printf("%d ", even[i]);
    }

    printf("\nOdd elements are:\n");
    for(i = 0; i < oCount; i++) {
        printf("%d ", odd[i]);
    }

    return 0;
}
