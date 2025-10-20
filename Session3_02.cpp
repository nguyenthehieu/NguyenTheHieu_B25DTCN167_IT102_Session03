#include <stdio.h>
int main () {
	float celsius;
	printf("Nhap vao nhiet do theo do Celsius: ");
	scanf("%f", &celsius);
	float fah = celsius * 9/5 + 32;
	printf("Fahrenheit = %.2f", fah);


return 0;
}
