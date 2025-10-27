#include <stdio.h>
#include<math.h>
int main (){
	float a;
	printf("nhap diem cua hoc sinh :");
	scanf("%f",&a) ;
	
	if (a>0){
		if (a>=8){
			printf("hoc luc gioi "); 
		}else if (a>=6.5) {
			printf("hoc luc kha "); 
			
		}else if (a>=5) {
			printf("hoc luc trung binh "); 
		}else{
			printf("hoc luc yeu ");
			 
		} 
	}else{
		printf("nhap lai diem phai lon hon 0");
		 
	} 

}

