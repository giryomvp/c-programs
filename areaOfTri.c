#include<stdio.h>
#include<math.h>
int main(){
	int x,y,z;
	printf("Enter the length of each side of a triangle :");
	scanf("%d%d%d",&x,&y,&z);
	float s=(x+y+z)/2.0;
	printf("the area of the given triangle is %.2f \n",sqrt(s*(s-x)*(s-y)*(s-z)));




	return 0;
}
