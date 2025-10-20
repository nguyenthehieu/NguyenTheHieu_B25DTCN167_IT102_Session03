#include <stdio.h>
int main (){
	float a,b,c;
	printf("Nhap diem Toan: ");
	scanf("%f",&a);
	printf("Nhap diem Van: ");
	scanf("%f",&b);
	printf("Nhap diem Anh: ");
	scanf("%f",&c);
	float sum = a+b+c;
	float aver = sum/3;
	printf("Tong diem la: %.2f\n",sum);
	printf("Diem trung binh la: %.2f", aver);


return 0;
}
