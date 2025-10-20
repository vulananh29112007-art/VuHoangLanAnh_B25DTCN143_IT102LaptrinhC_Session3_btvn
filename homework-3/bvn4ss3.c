#include<stdio.h>
int main(){
	float math,literature,english;
	printf("diem toan:",math); 
	scanf("%f",&math);
	printf("diem van:",literature); 
	scanf("%f",&literature);
	printf("diem anh:",english); 
	scanf("%f",&english);
	float sum= math + literature + english,average= sum/3;
	printf("tong diem %.2f\n",sum);
	printf("diem trung binh %.2f",average); 

	
	
	return 0;
}
