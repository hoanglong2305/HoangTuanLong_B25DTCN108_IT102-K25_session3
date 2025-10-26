#include <stdio.h>

int main() {
    int n;
	int thousands; 
	int hundreds;
	int tens; 
	int units; 
	int reversed;
    
    //Yeu cau nguoi dung nhap so nguyen co 4 chu so
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    
    thousands = n / 1000;
    hundreds = (n % 1000) / 100;
    tens = (n % 100) / 10;
    units = n % 10;
    
    //Dao nguoc so
    reversed = units * 1000 + tens * 100 + hundreds * 10 + thousands;
    
    //In ket qua
    printf("Output: So nghich dao la: %d\n", reversed);
    
    return 0;
}
