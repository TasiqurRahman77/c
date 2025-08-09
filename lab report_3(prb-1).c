
#include <stdio.h>
int main() {
    int arr[100] = {101, 102, 103, 0, 0, 0};
    int n = 3, pos, item, i;

    printf("Enter position and item to insert: ");
    scanf("%d %d", &pos, &item);

    if(n >= 6) {
        printf("No space to insert the item.\n");
    } else {
        for(i = n; i > pos; i--)
            arr[i] = arr[i-1];
        arr[pos] = item;
        n++;
    }

    printf("Shelf after insert: ");
    for(i = 0; i < 6; i++)
        printf("%d ", arr[i]);

}
