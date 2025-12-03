#include <stdio.h>
#include <stdlib.h>

int main() {
    int i,n;

    printf("Enter the size of the first array: ");
    scanf("%d", &n);

    int *arr = (int *)calloc(n, sizeof(int));
    if (!arr) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("First array initialized with calloc (all zeros):\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        arr[i] = i + 1; // modify values
    }
    printf("\nModified first array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    printf("Enter the size of the second array: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    if (!arr) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Second array created with malloc:\n");
    for (i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}

