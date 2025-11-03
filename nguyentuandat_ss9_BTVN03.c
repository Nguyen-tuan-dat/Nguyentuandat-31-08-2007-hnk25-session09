#include <stdio.h>

int main () {
	int n;
	printf("nhap so phan tu cua mang: ");
	scanf("%d",&n);
	
	int arr[n];
	for (int i = 0; i < n; i++) {
	    printf("Nhap tung phan tu cua mang %d: ", i + 1);
	    scanf("%d", &arr[i]);
    }
     
    printf("\nCac phan tu trong mang la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
