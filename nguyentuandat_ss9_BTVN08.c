#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j;
    int arr[100];
    int tong = 0;
    int laNguyenTo;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        laNguyenTo = 1; 
        if (arr[i] < 2) {
            laNguyenTo = 0;
        } else {
            for (j = 2; j <= sqrt(arr[i]); j++) {
                if (arr[i] % j == 0) {
                    laNguyenTo = 0;
                    break;
                }
            }
        }

        if (laNguyenTo) {
            printf("%d ", arr[i]); 
            tong += arr[i];        
        }
    }

    printf("\nTong cac so nguyen to trong mang la: %d\n", tong);

    return 0;
}
