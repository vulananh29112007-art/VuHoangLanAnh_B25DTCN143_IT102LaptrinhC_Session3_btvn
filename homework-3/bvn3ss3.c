#define _USE_MATH_DEFINES
#include<stdio.h> 
#include <math.h>

int main (){
	float r;
	printf("nhap ban kinh: ");
	scanf("%f",&r);
	
	float chu_vi = 2 * M_PI * r;
	float dien_tich = M_PI * r * r;
	
	printf("dien tich: %f\n", dien_tich);
	printf("chu_vi: %f", chu_vi);
	
	return 0;
	
}
