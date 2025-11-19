#include <stdio.h>
void average(int *arr, int n, float *result) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += *(arr + i);  
    }
    *result = (float)sum / n;  
}
void main() {
    int n;
    int arr[100];
    float avg;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    average(arr, n, &avg);
    printf("\nGia tri trung binh cua mang = %.2f\n", avg);
}
