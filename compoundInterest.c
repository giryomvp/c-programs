#include<stdio.h>
#include<math.h>

int main(){
	float p,t,r;

	printf("enter the principal, time and rate : ");
	scanf("%f%f%f",&p,&t,&r);
	printf("the compound interest is %f\n",p*(pow(1+0.01*r,t)-1));

	return 0;
}
