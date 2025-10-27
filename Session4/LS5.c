#include<stdio.h>
int main(){
	int num1,num2;
	printf("Nhap chi so cu: ");
	scanf("%d",&num1);
	printf("Nhap chi so moi: ");
	scanf("%d",&num2);
	int result = num2 - num1;
	
	if(num1 >= 0 && num2 < 50){
		int result1 = result * 10000;
		printf("So dien tieu thu: %d",result1);
	} else if(num2 < 100){
		int result2 = result * 15000;
		printf("So dien tieu thu: %d",result2);
	} else if(num2 < 150){
		int result3 = result * 20000;
		printf("So dien tieu thu: %d",result3);	
	} else if(num2 < 200){
		int result4 = result * 25000;
		printf("So dien tieu thu: %d",result4);	
	} else if(num2 > 200){
		int result5 = result * 30000;
		printf("So dien tieu thu: %d",result5);	
	}	
	return 0;
}
