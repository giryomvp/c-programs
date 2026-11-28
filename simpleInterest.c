#include<stdio.h>
int main(){
	float p,t,r ; 
	printf("enter the principal , time and rate ");
	scanf("%f%f%f",&p,&t,&r);
	printf("\nthe interest is %.2f\n",p*t*r/100);



	return 0;
}
