#include<stdio.h>
int main(){
	int num;
	printf("Nhap so: ");
	scanf("%d",&num);
	
	if(num % 3 == 0){
		if (num % 3 == 0 && num % 5 == 0){
		printf("So vua nhap chia het cho 3 va 5");
	} else if(num % 3 == 0){
		printf("So vua nhap chia het cho 3");
	} else if (num % 5 == 0){
		printf("So vua nhap chia het cho 5");
	} 
}
	return 0;
}
