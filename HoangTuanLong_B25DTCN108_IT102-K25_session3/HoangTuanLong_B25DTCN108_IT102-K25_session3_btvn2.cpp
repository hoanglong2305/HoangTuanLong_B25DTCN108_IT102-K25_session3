#include<stdio.h>

int main() {
	//Yeu cau nguoi dung nhap vao nhiet do theo do Celsius
	float C;
	printf("Moi nhap vao Celsius: ");
	scanf("%f",&C);
	printf("%.2f\n",C);
	//Chuyen doi sang fahrenheit
	float F = (C * 9 / 5)  + 32;
	printf("Nhiet do chuyen doi tu Celsius sang Fahrenheit la: %.2f \n",F);
	return 0;
}
