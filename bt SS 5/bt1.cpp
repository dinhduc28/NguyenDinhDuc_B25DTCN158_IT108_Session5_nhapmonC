#include <stdio.h>
#include<math.h>
int main (){
	
	int a,b;
	printf ("nhap so nguyen a:");
	scanf ("%d",&a);
	
	printf("Nhap so nguyen b:");
	scanf ("%d" ,&b);
	
	if (a>0 && b>0){
		if (a>b){
			printf(" \n so lon hon la: %d",a);
		}else if (a<b){
			printf(" \n so lon hon la:%d",b);
		}else{
			printf("hai so bang nhau :%d",a);
		}
	}else{
		printf("nhap lai nao so phai lon hon 0");
	}
	

}

