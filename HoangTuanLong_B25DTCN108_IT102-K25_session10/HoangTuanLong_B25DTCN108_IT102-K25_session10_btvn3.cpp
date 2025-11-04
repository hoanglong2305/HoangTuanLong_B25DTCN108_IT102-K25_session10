#include<stdio.h>

int main(){
	int n,i,x;
	int arr[100];
	int index =-1;
	printf("Yeu cau nguoi dung nhap chi so cua mang: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap so nguyen can tim (x): ");
    scanf("%d", &x);
    
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            index = i;
            break;
        }
    }
    if (index != -1) {
        printf("Chi so cua phan tu tim duoc la: %d\n", index);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
