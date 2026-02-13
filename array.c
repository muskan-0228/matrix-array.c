#include <stdio.h>

int main() {
    int n, i;
    int max, secondMax;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    secondMax = arr[0];

    for(i = 0; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    for(i = 0; i < n; i++) {
        if(arr[i] > secondMax && arr[i] < max) {
            secondMax = arr[i];
        }
    }

    printf("Second maximum number is: %d", secondMax);

    return 0;
}