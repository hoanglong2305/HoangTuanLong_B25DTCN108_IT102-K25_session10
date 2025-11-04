#include<stdio.h>

int main(){
	int i,j,n;
	int left, right, mid;
	int searchValue;
	int numbers[6];
	int temp;
	int size=sizeof(numbers)/sizeof(int);
	
	printf("Yeu cau nguoi dung nhap chi so cua mang: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	//sap xep
	int isSwapped = 0;
	for(i=0; i<size-1; i++){
		for(j=0; j<size-1-i; j++){
			isSwapped = 1;
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
			}
		}
		if(!isSwapped){
			break;
		}
	}
	printf("\nMang sau khi sap xep theo thu tu tang dan la: \n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
	//tim kiem
	printf("\nNhap gia tri can tim: \n");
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
