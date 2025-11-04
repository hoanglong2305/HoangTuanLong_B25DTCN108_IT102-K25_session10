#include <stdio.h>

int main() {
    int n, i, j, temp;
    int id;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("So luong san pham phai lon hon 0.\n");
        return 1;
    }

    int prices[n];
    printf("Nhap gia ban cua tung san pham:\n");
    for (i = 0; i < n; i++) {
        printf("San pham ID %d: ", i);
        scanf("%d", &prices[i]);
    }
    printf("\nNhap ma san pham (ID) can tim (tu 0 den %d): ", n - 1);
    scanf("%d", &id);
    if (id >= 0 && id < n) {
        printf("Gia cua san pham voi ma ID %d: %d\n", id, prices[id]);
    } else {
        printf("Ma ID %d khong hop le hoac khong tim thay.\n", id);
    }

    int minIndex;
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (prices[j] < prices[minIndex]) {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            temp = prices[i];
            prices[i] = prices[minIndex];
            prices[minIndex] = temp;
        }
    }
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", prices[i]);
    }
    printf("\n");

    return 0;
}
