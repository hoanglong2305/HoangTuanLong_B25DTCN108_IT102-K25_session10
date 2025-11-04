#include <stdio.h>

int main(){
	int i, j;
	int size;
	int min;
	int valueIndex = 0;
	int temp;
	int left, right, mid;
	int searchValue;

	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	//tim so nguyen nho nhat
	int numbers[size];
	for(i=0; i<size; i++){
		printf("numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	min = numbers[0];
	valueIndex = 0;
	
	for(i=1; i<size; i++){
		if(numbers[i] < min){
			min = numbers[i];
			valueIndex = i;
		}
	}
	printf("Phan tu nho nhat la %d, o chi so %d\n", min, valueIndex);
	//xep theo thu tu tang dan
    int min_sort_index; 
	for(i=0; i<size-1; i++){
        min_sort_index = i; 
		for(j=i+1; j<size; j++){
			if(numbers[min_sort_index] > numbers[j]){
				min_sort_index = j;
			}
		}
		if(i != min_sort_index){
			temp = numbers[i];
			numbers[i] = numbers[min_sort_index];
			numbers[min_sort_index] = temp;
		}
	}
	printf("Mang sau khi sap xep tang dan:\n");
	//tim kiem binary search
	printf("Nhap gia tri can tim:");
	scanf("%d",&searchValue);
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
	printf("\n");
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
		printf("Khong tim thay phan tu co gia tri bang %d\n",searchValue);
	}
}
