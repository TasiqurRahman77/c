
#include <stdio.h>
int main() {
    int arr[100], n, i, largest, second;
    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    largest = second = -2147483648;
    for(i = 0; i < n; i++) {
        if(arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }
    printf("Second largest = %d\n", second);

}
