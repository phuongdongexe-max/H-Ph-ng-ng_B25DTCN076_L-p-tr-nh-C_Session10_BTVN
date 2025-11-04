#include <stdio.h>
int main() {
    int n, arr[1000], i, x, count = 0;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    if (n <= 0 || n > 1000) {
        printf("So phan tu khong hop le.\n");
        return 1;
    }
    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            count++;
        }
    }
    printf("Tong so lan xuat hien: %d\n", count);
    return 0;
}
