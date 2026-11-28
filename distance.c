#include<stdio.h>
#include<math.h>
int main(){

	float x1,y1,x2,y2;
	printf("enter the 1st coordinates with format (x1,y1): ");
	scanf("(%f,%f)",&x1,&y1);
	printf("enter the 2nd coordinates in same foramt : ");
        scanf(" (%f,%f)",&x2,&y2);
	printf("the distance between the given coordinates is %.2f\n",sqrt(pow(x2-x1,2)+pow(y2-y1,2)));




	return 0;
}
