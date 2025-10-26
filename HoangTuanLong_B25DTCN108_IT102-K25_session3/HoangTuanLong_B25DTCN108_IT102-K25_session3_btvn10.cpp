#include <stdio.h>
#include <math.h>

int main() {
    int a;
	int b;
    double S;
    
    //Nhap 2 so nguyen duong a va b
    printf("Nhap a = ");
    scanf("%d", &a);
    
    printf("Nhap b = ");
    scanf("%d", &b);
    
    //Tinh gia tri bieu thuc S
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(pow(a, 2) + pow(b, 2)));
    
    //In ra ket qua duoi dang 2 so thap phan
    printf("Ket qua: S = %.2f\n", S);
    
    return 0;
}
