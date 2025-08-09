
#include <stdio.h>
int main() {
    int arr[100] = {101, 102, 103, 104, 0, 0};
    int n = 4, pos, i;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    for(i = pos; i < n-1; i++)
        arr[i] = arr[i+1];
    arr[n-1] = 0;
    n--;

    printf("Shelf after delete: ");
    for(i = 0; i < 6; i++)
        printf("%d ", arr[i]);

}
