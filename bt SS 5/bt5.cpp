#include <stdio.h>
#include<math.h>
int main (){
	int a ;
	printf("nhap so tuoi: ");
	scanf("%d",&a);
	
	double tien;
	
	if (a>0 &&  a<=100){
		if (a<6){
			printf("so tien duoc mien phi ");
			
		}else if (a>=6 && a<=18){
		     tien= 20000* 0.5;
			printf("so tien phai tra la :%.0lf",tien );
		}else if (a>=19 && a<=60){
			 tien= 20000 ;
			printf("so tien phai tra la :%.0lf",tien );
			
		}else{
			 tien = (20000 * 0.7);
			printf("so tien phai tra la:%.0lf ",tien);
		}
	}else{
		printf("tuoi khong hop le");
	}

}

