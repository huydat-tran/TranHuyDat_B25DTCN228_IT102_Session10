#include <stdio.h>

int main( ){
	int i,value;
	int j;
	int arr[]={5,1,7,23,5,6,12,8,9};
	
	for(i = 0; i < sizeof(arr)/sizeof(int) - 1;i++){
		for( j = 0; j < sizeof(arr)/sizeof(int) - 1 - i; j++){
			if(arr[j] > arr[j + 1]){
				int tmp = arr[j];
				arr[j] =  arr[j + 1];
				arr[j + 1] = tmp;
				
			}
			
			
			
		}
		}printf("Mang sau khi sap xep la: \n");
		for(i = 0 ; i < sizeof(arr)/sizeof(int); i++){
			printf("\t%d",arr[i]);
		}
	}


