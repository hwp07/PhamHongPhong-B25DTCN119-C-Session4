#include<stdio.h>
int main(){
	int a,b,c;
	int min,mid,max;
	
	printf("Nhap 3 so nguyen(a b c): ");
	scanf("%d %d %d",&a, &b, &c);
	
	min = a; //Gia su min = a
	if(b < min){
		min = b;
	}
	if(c < min){
		min = c;
	}
	
	max = a; //Gia su max = a
	if(b > max){
		max = b;
	}
	if(c > max){
		max = c;
	}
	
	mid = (a + b + c) - min - max;
	
	printf("Thu tu tang dan: %d %d %d", min, mid, max);
	return 0;
}
