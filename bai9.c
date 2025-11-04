#include <stdio.h>
int main() {
    int n, arr[1000], i, j, temp, findId;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    if (n <= 0 || n > 1000) {
        printf("So luong khong hop le.\n");
        return 1;
    }
    printf("Nhap %d gia ban cua san pham:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Nhap ma san pham can tim: ");
    scanf("%d", &findId);
    if (findId >= 0 && findId < n) {
        printf("Gia cua san pham voi ma san pham duoc tim thay: %d\n", arr[findId]);
    } else {
        printf("Ma san pham khong hop le.\n");
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Danh sach gia san pham da duoc sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
