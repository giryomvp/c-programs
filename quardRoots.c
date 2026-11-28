#include<stdio.h>
#include<math.h>
int main(){

	float a,b,c;
	printf("enter the eqn in the form of ax^2+bx+c=0:");
	scanf("%fx^2%fx+%f=0",&a,&b,&c);
	float det=sqrt(b*b-4*a*c);
	printf("the roots of the given equatio are %.2f and %.2f\n",(-b+det)/(2*a),(-b-det)/(2*a));
	




	return 0;
}
