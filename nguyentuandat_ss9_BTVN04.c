#include <stdio.h>

int main() {
    int n, i = 0;
    int arr[100];
    int sum = 0;
    float avg;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    while (i < n) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
        i++;
    }

    avg = (float)sum / n;

    printf("\nGia tri trung binh la: %.2f\n", avg);

    return 0;
}
