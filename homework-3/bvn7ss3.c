#include<stdio.h>
int main(){
	int N;
	printf("so nguyen co 4 chu so:");
	scanf("%d",&N);
	int d1= N%10, d2= (N/10)%10, d3=(N/100)%10,d4=N/1000,sum= d1+ d2+ d3+ d4;
	printf("tong cac chu so la: %d",sum);
	
	
	return 0;
}
