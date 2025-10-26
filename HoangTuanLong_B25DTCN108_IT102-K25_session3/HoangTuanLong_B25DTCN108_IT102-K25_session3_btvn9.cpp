#include <stdio.h>

int main() {
    int n;
    float A;
    
    //Nhap so nguyen duong
    printf("Nhap so nguyen duong n>1: ");
    scanf("%d", &n);
    
    //Tinh gia tri bieu thuc A
    A = (1 / ((n-1) * n) )+ (1 / (n * (n+1)) )+( 1 / ((n+1) * (n+2)));
    
    //In ket qua
	printf("Voi n = %d:\n", n);
    printf("A = 1/((%d-1)*%d) + 1/(%d*(%d+1)) + 1/((%d+1)*(%d+2))\n", n);
    printf("A = %.5f \n", A);
    
    return 0;
}
