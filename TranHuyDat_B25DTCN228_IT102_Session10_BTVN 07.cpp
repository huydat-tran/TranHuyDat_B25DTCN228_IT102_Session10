#include <stdio.h>

int main(){
	int i,j,value;
	int left,right,mid;
	int arr[]={1,2,3,4,5,6,7,8,9,10,11,23,25};
	int isExist = 0;
	
	
	printf("Nhap so nguyen muon tim: ");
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
	if(isExist ==1){
		printf("Phan tu co chi so %d co gia tri bang %d",mid,value);
	}else{
		printf("Khong tim thay gia tri!");
	}
	
}
