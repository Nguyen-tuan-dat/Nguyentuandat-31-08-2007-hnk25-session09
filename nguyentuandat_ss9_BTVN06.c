#include <stdio.h>

int main() {
    int n, i, x;
    int arr[100];
    int found = 0;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("\nCac vi tri cua %d trong mang la: ", x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i); 
            found = 1;        
        }
    }

    if (!found ) {
    	 printf("\nKhong tim thay so %d trong mang!", x);
	}

    return 0;
}
