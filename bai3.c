#include <stdio.h>
int main() {
    int n, arr[1000], i, x, foundIndex = -1;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    if (n <= 0 || n > 1000) {
        printf("So phan tu khong hop le.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            foundIndex = i;
            break;
        }
    }
    if (foundIndex != -1) {
        printf("Tim thay %d tai vi tri so %d trong mang.\n", x, foundIndex + 1);
    } else {
        printf("Khong tim thay\n");
    }
    return 0;
}
