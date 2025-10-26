#include <stdio.h>
#include <math.h>

int main() {
    double radius;
	double circumference;
	double circle_area;
    
    //nhap du lieu
    printf("Yeu cau nguoi dung nhap ban kinh hinh tron: ");
    scanf("%lf", &radius);
    
    //cong thuc chu vi va dien tich hinh tron
    circumference = 2 * M_PI * radius;
    circle_area = M_PI * radius * radius;
    
    //in ra ket qua cua 2 cong thuc
    printf("Chu vi hinh tron: %.2lf\n", circumference);
    printf("Dien tich hinh tron: %.2lf\n", circle_area);
    
    return 0;
}
