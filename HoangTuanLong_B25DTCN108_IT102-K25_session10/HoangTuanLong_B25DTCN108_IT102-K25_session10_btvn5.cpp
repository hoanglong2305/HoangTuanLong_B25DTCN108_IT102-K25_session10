#include <stdio.h>

int main() {
    int arr[100];
    int n, i, value;
    int count = 0;
    
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap so nguyen can tim: ");
    scanf("%d", &value);

    for (i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
        }
    }

    if (count > 0) {
        printf("Tong so lan so %d xuat hien trong mang la: %d \n", value, count);
    } else {
        printf("Khong xuat hien trong mang.\n", value);
    }

    return 0;
}
