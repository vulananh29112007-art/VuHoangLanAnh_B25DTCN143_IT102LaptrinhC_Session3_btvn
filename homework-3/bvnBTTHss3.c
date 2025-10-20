#include <stdio.h>
#include <math.h>

int main(){
	int a,b;
	printf("Nhap so nguyen a: ");
	scanf("%d",&a);
	printf("Nhap so nguyen b: ");
	scanf("%d",&b);
	
	float ex1 = sqrt(pow(a,2)+pow(b,2))/(a+b);
	float ex2 = (sqrt(a)+sqrt(b)) / (a*b);
	float S = ex1 + ex2;
	
	printf("%.2f", S);
	
	return 0;
}
