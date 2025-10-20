#include <stdio.h>
#include <math.h>
int main (){
	int a,b;
	printf("Nhap so a = ");
	scanf("%d",&a);
	printf("Nhap so b = ");
	scanf("%d",&b);
	float S;
	S = sqrt(pow(a,2)+ pow(b,2))/(a+b) + (sqrt(a)+sqrt(b))/(a*b);
	printf("Ket qua la: %.2lf", S);
	
	return 0;
}
