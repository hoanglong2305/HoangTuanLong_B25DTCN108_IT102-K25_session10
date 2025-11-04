#include<stdio.h>

int main(){
	int i,j;
	int arr[5];
	int temp;
	int size=sizeof(arr)/sizeof(int);
	printf("Yeu cau nguoi dung nhap chi so cua mang: ");
	scanf("%d",&size);
	for(i=0;i<size;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	int isSwapped = 0;
	for(i=0; i<size-1; i++){
		for(j=0; j<size-1-i; j++){
			isSwapped = 1;
			if(arr[j]>arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
		if(!isSwapped){
			break;
		}
	}
	printf("Mang sau khi sap xep theo thu tu tang dan la: \n");
	for(i=0; i<size; i++){
		printf("%d\t",arr[i]);
	}
}
