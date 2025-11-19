#include <stdio.h>
void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}
void main() {
    int n;
    int arr[100];
    int evenCount, oddCount;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    countEvenOdd(arr, n, &evenCount, &oddCount);
    printf("\nSo phan tu chan: %d\n", evenCount);
    printf("So phan tu le : %d\n", oddCount);
}
