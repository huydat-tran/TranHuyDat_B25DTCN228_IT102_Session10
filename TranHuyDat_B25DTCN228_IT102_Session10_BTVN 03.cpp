#include <stdio.h>

int main(){
	int arr[]= {1,2,3,4,5,6,7,8};
	int i,j,n;
	int isExist = 1;
	printf("Nhap gia tri muon tim vao: ");
	scanf("%d",&n);
	for(i = 0; i < sizeof(arr)/sizeof(int);i++){
		if(arr[i] == n){
			isExist = 1;
			break;
		}else{
			isExist = 0;
		}
	}
	if(isExist){
		printf("So %d nam o vi tri %d",n,i);
		
	}else{
		printf("Khong tim thay so day!");
		
	}
}
