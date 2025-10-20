#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    float S;

    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);

    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);

    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));

    printf("Gia tri cua S = %.2f", S);

    return 0;
}

