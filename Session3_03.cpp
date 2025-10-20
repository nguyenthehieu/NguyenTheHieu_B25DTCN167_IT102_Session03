#include <stdio.h>
#include <math.h>
int main () {
	float r;
	printf("Nhap ban kinh hinh tron: ");
	scanf("%f", &r);
	const float PI = 3.14;
	float C = PI * 2 * r;
	float S = pow(r,2) * PI;
	printf("Chu vi hinh tron: %.2f\n", C);
	printf("Dien tich hinh tron: %.2f", S);


return 0;
}
