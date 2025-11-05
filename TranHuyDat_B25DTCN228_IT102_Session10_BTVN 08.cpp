#include <stdio.h>

int main(){
	int i,j,value;
	int left,right,mid;
	int arr[]={2,3,5,23,21,78,32,10,24};
	int isExist = -1;
	
	for(i = 0; i< sizeof(arr)/sizeof(int) - 1; i++){
		for(j = 0; j < sizeof(arr)/sizeof(int) - 1 - i; j++){
			if(arr[j] > arr[j + 1]){
				int tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
		}
	}
	printf("mang sau khi da sap xep lai la: ");
	for( i = 0; i < sizeof(arr)/sizeof(int);i++){
		printf("\t%d",arr[i]);
	}
	
	printf("\nNhap so nguyen muon tim: ");
	scanf("%d",&value);
	
	left =0;
	right = sizeof(arr)/sizeof(int) - 1;
	
	while(left <= right){
		mid = (left +  right)/2;
		
		if(arr[mid] == value){
			isExist = 1;
			break;
		}else if(value > arr[mid]){
			left = mid + 1;
		}else{
			right = mid -1;
		}
	}
	if(isExist != -1){
		printf("Phan tu co chi so %d co gia tri bang %d",mid,value);
	}else{
		printf("Khong tim thay gia tri!");
	}
	
}
