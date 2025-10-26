#include <stdio.h>

int main() {
    int n;
	int thousands;
	int hundreds;
	int tens;
	int units;
	int sum;
    
    //Yeu cau nguoi dung nhap so co 4 chu so
    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);
    
    thousands = n / 1000;           // Chu so hang nghin
    hundreds = (n % 1000) / 100;    // Chu so hang tram
    tens = (n % 100) / 10;          // Chu so hang chuc
    units = n % 10;                 // Chu so hang don vi
    
    //Tinh tong
    sum = thousands + hundreds + tens + units;
    
    //In ket qua
    printf("So nguyen co 4 chu so: n = %d \n", n);
    printf("Tong cac chu so S = %d \n", sum);
    return 0;
}
