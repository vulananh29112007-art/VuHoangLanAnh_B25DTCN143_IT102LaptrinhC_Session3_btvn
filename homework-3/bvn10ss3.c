#include <stdio.h>
#include <math.h>

int main(){
	int a,b;
	printf("Nhap so nguyen a: ");
	scanf("%d",&a);
	printf("Nhap so nguyen b: ");
	scanf("%d",&b);
	
	float S = (sqrt(a+sqrt(b+1))) + sqrt(b+sqrt(pow(b,2)+pow(a,2)));
	
	printf("S = %.2f", S);
	
	return 0;
	
	
	
}
