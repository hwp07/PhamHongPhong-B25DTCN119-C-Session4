#include<stdio.h>
int main(){
	int a,b,c;
	printf("Nhap so a: ");
	scanf("%d", &a);

	printf("Nhap so b: ");
	scanf("%d", &b);
	
	printf("Nhap so c: ");
	scanf("%d", &c);
	
	if(a + b > c && a + c > b && b + c > a){
		printf("La 3 canh tam giac");
	} else {
		printf("Khong phai la 3 canh tam giac");
	}
	return 0;
}
