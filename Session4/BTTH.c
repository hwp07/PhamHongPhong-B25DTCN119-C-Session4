#include<stdio.h>
int main(){
	int namSinh,tuoi;
	float diem;
	
	printf("Nhap nam sinh: ");
	scanf("%d",&namSinh);
		
	printf("Nhap diem trung binh: ");
	scanf("%f",&diem);
	
	if(namSinh > 1900 && namSinh <= 2025){
		printf("Nam sinh: %d \n",namSinh);
		tuoi = 2025 - namSinh;
		printf("Tuoi: %d \n",tuoi);
	} else {
		printf("Nam sinh khong hop le");
	}
	
	if(diem < 5.0){
		printf("Hoc luc: Yeu");
	} else if(diem >= 5.0 && diem <= 6.4){
		printf("Hoc luc: Trung binh");
	} else if(diem >= 6.5 && diem <= 7.9){
		printf("Hoc luc: Kha");
	} else if(diem >= 8.0) {
		printf("Hoc luc: Gioi");
	}
	return 0;
}
