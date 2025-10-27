#include<stdio.h>
int main(){
	int num1;
	printf("Nhap so: ");
	scanf("%d",&num1);
	if(num1 > 0){
		printf("%d la so duong",num1);
	} else{
		printf("%d la so am",num1);
	}
	return 0;
}
