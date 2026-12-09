#include <stdio.h>

int main() {
    int arr[50], n, i, j, k;
    int found = 0, alreadyPrinted;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        // skip if this value was already checked earlier
        alreadyPrinted = 0;
        for (k = 0; k < i; k++) {
            if (arr[k] == arr[i])
                alreadyPrinted = 1;
        }
        if (alreadyPrinted)
            continue;

        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found");
    printf("\n");

    return 0;
}
