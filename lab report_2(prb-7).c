
#include <stdio.h>
int main() {
    int arr[100], n, i, j, visited[100] = {0};
    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n; i++) {
        if(visited[i] == 1)
            continue;
        int count = 1;
        for(j = i+1; j < n; j++) {
            if(arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d: %d times\n", arr[i], count);
    }

}
