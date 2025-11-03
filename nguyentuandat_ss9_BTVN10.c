#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int freq[n];  
    for(int i = 0; i < n; i++) freq[i] = 0;
    
    for(int i = 0; i < n; i++) {
        freq[i] = 1;
        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                freq[i]++;
                freq[j] = 0;  
            }
        }
    }

    int max_count = 0;
    for(int i = 0; i < n; i++) {
        if(freq[i] > max_count) {
            max_count = freq[i];
        }
    }
    printf("Cac phan tu xuat hien nhieu nhat: ");
    for(int i = 0; i < n; i++) {
        if(freq[i] == max_count) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
