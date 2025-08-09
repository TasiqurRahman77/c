
#include <stdio.h>
int main() {
    int arr[100], n, i, sum = 0;
    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Running sum array: ");
    for(i = 0; i < n; i++) {
        sum += arr[i];
        printf("%d ", sum);
    }

}
