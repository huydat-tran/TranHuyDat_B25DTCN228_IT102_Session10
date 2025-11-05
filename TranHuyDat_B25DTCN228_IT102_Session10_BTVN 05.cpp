#include <stdio.h>

int main(){
	int i,value;
	int count;
	int arr[] = {1,2,3,5,5,5,5,6,7,8,9,10,2,4,5};
	printf("Nhap gia tri muon tim kiem: ");
	scanf("%d",&value);
	count =0;
	for(i = 0; i < sizeof(arr)/sizeof(int);i++){
		if(arr[i]== value){
			count++;
		}
	}
	printf("Vay so %d xuat hien %d lan",value,count);
	
	
}
