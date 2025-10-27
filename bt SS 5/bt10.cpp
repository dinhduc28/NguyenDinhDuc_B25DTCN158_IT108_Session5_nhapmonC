#include <stdio.h>
#include <math.h>

int main() {
    float sodien, tienbacthang = 0, phuphi = 0, tongtien = 0;
    int loaiho;

    
    printf("Nhap so dien tieu thu trong thang (kWh): ");
    scanf("%f", &sodien);

    printf("Nhap loai ho tieu dung (1: Ho gia dinh, 2: Ho kinh doanh, 3: Ho san xuat): ");
    scanf("%d", &loaiho);

    
    if (sodien <= 50) {
        tienbacthang = sodien * 1500;
    } else if (sodien <= 100) {
        tienbacthang = 50 * 1500 + (sodien - 50) * 2000;
    } else if (sodien <= 200) {
        tienbacthang = 50 * 1500 + 50 * 2000 + (sodien - 100) * 2500;
    } else {
        tienbacthang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (sodien - 200) * 3000;
    }

   
    switch (loaiho) {
        case 1:
            phuphi = tienbacthang * 0.05; // H? gia ð?nh
            break;
        case 2:
            phuphi = tienbacthang * 0.10; // H? kinh doanh
            break;
        case 3:
            phuphi = tienbacthang * 0.08; // H? s?n xu?t
            break;
        default:
            printf("Loai ho khong hop le!\n");
            return 1;
    }

    
    tongtien = tienbacthang + phuphi;

    
    printf("\n=== KET QUA TINH TIEN DIEN ===\n");
    printf("So dien tieu thu: %.2f kWh\n", sodien);
    printf("Tien bac thang: %.0f VND\n", tienbacthang);
    printf("Phu phi: %.0f VND\n", phuphi);
    printf("Tong tien dien: %.0f VND\n", tongtien);

    return 0;
}

