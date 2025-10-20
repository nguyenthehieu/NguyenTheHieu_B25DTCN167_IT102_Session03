#include <stdio.h>

int main (){ 
    int number;
    printf("Nhap so nguyen 4 chu so: ");
    scanf("%d",&number);
    int a = number%10;
    int b = (number/10)%10;
    int c = (number/100)%10;
    int d = number/1000;
    int result = a*1000+b*100+c*10+d;
    printf("So dao nguoc la: %d", result);
    
    return 0;
    
}
