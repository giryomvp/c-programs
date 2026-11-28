#include<stdio.h>
int main(){
	float x ;
	char c;
	printf("enter the temperature ending with c or f: ");
	scanf("%f%c",&x,&c);
	if(c=='c'||c=='C'){
	printf("the given temperature is equivalent to %.2f fahrenheit",9*x/5+32);

}
	else if(c=='f'||c=='F'){
	printf("the given temperature is equivalent to %.2f deg. celsious",5*(x-32)/9);
}
	else{
	printf("not valid input ");
	}
	printf("\n");

	return 0;
}
