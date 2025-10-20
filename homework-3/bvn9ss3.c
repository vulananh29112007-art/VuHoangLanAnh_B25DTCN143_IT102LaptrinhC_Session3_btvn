#include<stdio.h>
int main(){
	int n;
	printf("nhap n>1: ");
	scanf("%d",&n);
	
	float A=(1.0/((n-1)*n)) + (1.0/(n*(n+1))) + (1.0/((n+1)*(n+2)));
	
	printf("A= %f",A);
	
	
	return 0;
}
