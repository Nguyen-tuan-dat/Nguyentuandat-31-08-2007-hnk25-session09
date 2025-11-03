#include <stdio.h>

int main() {
    int n;
    int countEven = 0 , countOdd = 0 ;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            countEven++;
        else
            countOdd++;
    }
    printf("\nSo luong so chan: %d", countEven);
    printf("\nSo luong so le: %d\n", countOdd);

    return 0;
}
