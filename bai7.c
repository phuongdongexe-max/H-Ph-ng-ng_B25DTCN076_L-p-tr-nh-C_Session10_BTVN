#include <stdio.h>
int main() {
    int n, arr[1000], i, x, left, right, mid, foundIndex = -1;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    if (n <= 0 || n > 1000) {
        printf("So phan tu khong hop le.\n");
        return 1;
    }
    printf("Nhap %d phan tu (da sap xep tang dan):\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (arr[mid] == x) {
            foundIndex = mid;
            break;
        }
        if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (foundIndex != -1) {
        printf("Vi tri (index): %d\n", foundIndex);
    } else {
        printf("Khong tim thay\n");
    }
    return 0;
}
