#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, i;

    arr = (int*) calloc(5, sizeof(int));

    printf("Values after calloc (should be 0):\n");
    for(i = 0; i < 5; i++)
        printf("%d ", arr[i]);

    for(i = 0; i < 5; i++)
        arr[i] = i + 1;

    printf("\nModified values:\n");
    for(i = 0; i < 5; i++)
        printf("%d ", arr[i]);

    free(arr);

    arr = (int*) malloc(5 * sizeof(int));

    printf("\nNew array after malloc:\n");
    for(i = 0; i < 5; i++)
        scanf("%d", &arr[i]);

    free(arr);
    return 0;
}
