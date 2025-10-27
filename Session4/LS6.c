#include <stdio.h>
int main() {
    int chiSoCu, chiSoMoi,tien;
    
    printf("Nhap chi so dien cu: ");
    scanf("%d", &chiSoCu);

    printf("Nhap chi so dien moi: ");
    scanf("%d", &chiSoMoi);
    
    int soDien = chiSoMoi - chiSoCu;

    if (chiSoMoi < chiSoCu) {
        printf("Khong hop le\n");
        return 0;
    }

    if (soDien < 50) {
        tien = soDien * 10000;
    } 
    else if (soDien < 100) {
        tien = 50 * 10000 + (soDien - 50) * 15000;
    } 
    else if (soDien < 150) {
        tien = 50 * 10000 + 50 * 15000 + (soDien - 100) * 20000;
    } 
    else if (soDien < 200) {
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + (soDien - 150) * 25000;
    } 
    else {
        tien = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (soDien - 200) * 30000;
    } 
    
    printf("So dien tieu thu: %d \n",soDien);
    printf("So tien phai tra: %d ",tien);
    return 0;
}

