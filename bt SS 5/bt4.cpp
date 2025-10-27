#include <stdio.h>
#include<math.h>
int main (){
	double a, thue_phai_dong;
    
    printf("Nhap so tien: ");
    scanf("%lf", &a);

    if (a > 0) {
        if (a <= 5) {
            thue_phai_dong = a * (5.0 / 100);
        } else if (a > 5 && a <= 10) {
            thue_phai_dong = a * (10.0 / 100);
        } else {
            thue_phai_dong = a * (15.0 / 100);
        }

        printf("\nThue phai dong la: %.2lf", thue_phai_dong);
    } else {
        printf("Tien phai lon hon 0");
    }

}

