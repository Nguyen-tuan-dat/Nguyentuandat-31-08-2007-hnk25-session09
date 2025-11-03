#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2}; 
    int n = sizeof(arr) / sizeof(arr[0]);  
    int i, j;

    int maxCount = 0;  
    int result = arr[0]; 

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            result = arr[i];
        }
    }

    printf("%d\n", result);

    return 0;
}
