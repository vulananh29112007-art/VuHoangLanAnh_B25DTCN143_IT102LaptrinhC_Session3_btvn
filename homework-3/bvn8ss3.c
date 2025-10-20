#include<stdio.h>
int main (){
	int N1;
	printf("so nguyen co 4 chu so:");
	scanf("%d",&N1);
	
	
	int d1= N1%10, d2= (N1/10)%10, d3=(N1/100)%10,d4=N1/1000, N= d1*1000+ d2*100+ d3*10+ d4;
	
	printf("so nghich dao la: %d",N);
	
	
	return 0;
}
