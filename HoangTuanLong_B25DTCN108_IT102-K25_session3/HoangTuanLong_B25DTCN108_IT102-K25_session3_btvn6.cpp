#include <stdio.h>

int main() {
    float base;
    float height;
    float acreage;
    
    //Yeu cau nguoi dung nhap do dai day va chieu cao
    printf("Nhap do dai canh day: ");
    scanf("%f", &base);
    
    printf("Nhap chieu cao: ");
    scanf("%f",&height);
    
    //Cong thuc tinh dien tich tam giac
    acreage = (base * height) / 2;
    
    //In ket qua duoi dang 2 chu so thap phan
    printf("Canh day: %.2f \n", base);
    printf("Chieu cao: %.2f \n", height);
    printf("Dien tich tam giac: %.2f \n", acreage);
    
    return 0;
}
