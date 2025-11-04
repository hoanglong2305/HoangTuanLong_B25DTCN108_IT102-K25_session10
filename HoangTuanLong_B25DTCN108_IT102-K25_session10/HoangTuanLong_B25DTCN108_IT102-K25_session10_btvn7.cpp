#include<stdio.h>

int main(){
	int i,n;
	int left, right, mid;
	int searchValue;
	int numbers[5];
	
	printf("Yeu cau nguoi dung nhap chi so cua mang: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	printf("Nhap gia tri can tim:");
	scanf("%d",&searchValue);
	
	
	left = 0;
	right = sizeof(numbers)/sizeof(int);
	do{
		mid = left + (right-left)/2;
		if(searchValue>numbers[mid]){
			left = mid + 1;
		}
		if(searchValue<numbers[mid]){
			right = mid - 1;
		}
	}while(numbers[mid] != searchValue && left != right);
	if(numbers[mid] == searchValue){
		printf("Phan tu co chi so %d co gia tri bang %d\n",mid, searchValue);
	}else{
		printf("Khong tim thay %d\n",searchValue);
	}
}
