#include <stdio.h>
#include<math.h>
int main (){
	printf(" phuong trinh Ax+b"); 
	float  a,b;
	printf("\n   nhap so a:");
	scanf ("%f",&a) ;
	printf("  nhap so b:");
	scanf ("%f",&b) ;
	
	if (a==0 && b==0) {
		printf("phuong trinh vo so nghiem "); 
	}else if (a==0 && b!=0 ) {
		printf("phuong trinh vo nghiem ") ;
	}else {
		float x=-b/a;
		printf("phuong trinh co nghiem la:%.2f",x) ;
	} 
	

}

