#include <stdio.h>

int main() {
    double Math;
    double Literature;
    double English;
    
    printf("Moi ban nhap diem Toan: ");
    scanf("%lf",&Math);
    
    printf("Moi ban nhap diem Van: ");
    scanf("%lf",&Literature);
    
    printf("Moi ban nhap diem Anh: ");
    scanf("%lf",&English);
    
    double total = Math + Literature + English;
    double average = (Math + Literature + English) / 3;
    
    printf("Tong diem ca 3 mon: %.2lf\n", total);
    printf("Diem trung binh: %.2lf\n", average);
    
    return 0;
}
