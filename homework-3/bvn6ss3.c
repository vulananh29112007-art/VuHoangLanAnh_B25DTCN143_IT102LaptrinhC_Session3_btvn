#include<stdio.h>
int main(){
	float bottom, height;
	printf ("do dai canh day la:", bottom);
	scanf("%f",&bottom);
	printf("do dai chieu cao la:",height);
	scanf("%f",&height);
	
	float area = bottom* height/2;
	
	printf("dien tich tam giac la: %.2f",area); 
	
	return 0; 
} 
