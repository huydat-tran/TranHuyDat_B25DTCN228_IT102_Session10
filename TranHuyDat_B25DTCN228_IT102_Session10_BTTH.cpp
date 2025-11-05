#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main(){
	int i,j;
	int n;
	int currentIndex = 0;
	int numbers[100];
	int choice;
	int Sum;
	int isPrime = 1;
	int count;
	int searchNumber;
	int pos;
	int value;
	int updateIndex;
	int indexDelete;
	
	
	do{
	printf("\n**********MENU CHUC NANG***********\n");
	printf("1. Nhap so phan tu va gia tri cac phan tu\n");
	printf("2. Hien thi cac phan tu cua mang\n");
	printf("3. Ting tong cac phan tu chan cua mang\n");
	printf("4. In ra cac so nguyen to trong mang\n");
	printf("5. Nhap vao 1 so, in tan suat xuat hien cua so do\n");
	printf("6. Chen 1 phan tu vao mang\n");
	printf("7. Xoa 1 phan tu trong mang\n");
	printf("8. Cap nhap gia tri phan tu trong mang\n");
	printf("9. Thoat\n");
	
	printf("Moi ban chon cac chuc nang: ");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("Nhap so phan tu ban muon nhap vao: ");
			scanf("%d",&n);
			if(currentIndex + n <= 100){
				for(i = 0; i < n; i++){
					printf("numbers[%d]: ",currentIndex);
					scanf("%d",&numbers[currentIndex]);
					currentIndex++;
				}
					
				
			}else{
				printf("Mang khong du gia tri de dien them");
				break;
			}
			break;
		case 2:
			printf("Cac phan tu cua mang la: \n");
			for(i = 0; i < currentIndex; i++){
				printf("\t%d\t",numbers[i]);
			}break;
		case 3:
			Sum = 0;
			printf("Tong cac phan tu chan cua mang la: ");
			for(i = 0; i < currentIndex;i++){
				if(numbers[i]% 2 ==0){
					Sum += numbers[i];
				}
				}printf("Tong cac phan tu chan cua mang la: %d",Sum);
				break;
				
				
		case 4: 
			printf("cac so nguyen to trong mang la: ");
			
			for(i = 0; i < currentIndex; i++){
				isPrime = 1;
				if(numbers[i] < 2 ){
					isPrime = 0;
					
				}else {
					for(j = 2; j  <= sqrt(numbers[i]);j++){
						if(numbers[i] % j == 0){
							isPrime = 0;
							break;
						}
					}
				}if(isPrime){
					printf("\t%d\t",numbers[i]);
				}
			}
			break;
		case 5:
			count = 0;
			printf("Nhap vao so can tim: ");
			scanf("%d",&searchNumber);
			for(i = 0 ;  i < currentIndex; i++){
				if(numbers[i] == searchNumber){
					count++;
				}
			}printf("So lan xuat hien cua %d la %d",searchNumber,count);
			break;
		case 6:
			printf("Nhap vi tri muon chen vao mang: ");
			do {
				scanf("%d",&pos);
				if(pos >= 0 && pos <= currentIndex){
				break;
				}else{
					printf("Vi tri khong nam trong mang!!Yeu cau nhap lai vi tri");}
			}while(1);
			printf("Nhap gia tri muon chen: ");
			scanf("%d",&value);
			for(i = currentIndex ; i >  pos; i--){
				numbers[i] = numbers[i - 1];
			
			}numbers[pos] = value;
			currentIndex++;
			printf("Chen gia tri thanh cong!!");
			break;
		case 7:
			printf("Nhap vi tri phan tu muon xoa: ");
			scanf("%d",&indexDelete);
			for (i = indexDelete; i < currentIndex - 1; i++){
				numbers[i] = numbers[i + 1];
			}
			numbers[currentIndex - 1]= 0;
			currentIndex --;
			printf("Xoa phan tu thanh cong");
			break;
		case 8:
			printf("Nhap gia tri muon cap nhap: ");
			scanf("%d",&updateIndex);
			printf("Nhap vi tri muon cap nhap: ");
			while( pos < 0 || pos > currentIndex){
				scanf("%d",&pos);
				if(pos >= 0 || pos < currentIndex ){
					break;
				}
				printf("Chi co the cap nhap phan tu trong mang: ");
				
			}numbers[pos] = updateIndex;
			printf("Cap nhap phan tu thanh cong!!");
			break;
		case 9:
			printf("Tam biet va hen gap lai!!");
			exit(0);
			
		default: 
			printf("Sai chuc nang yeu cau chon lai (tu 1 - 9): ");
			break;
				
			
				
				
			}
			
		
	}while(1);
	
}
	
	
	
	
	

