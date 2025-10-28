#include<stdio.h>


int main(){
	float m3, total = 0;
	
	printf("nhap so nuoc tieu thu trong mot thang: ");
	scanf("%f", &m3);
	
	
	if(m3 <= 0){
		printf("so khong hop le");
	}
	
	if(m3 <= 10){
		total = m3 * 6000;
	}
	else if(m3 <= 20){
		total = 10 * 6000 + (m3 - 10) * 7000;	
	}
	else if(m3 <= 30){
		total = 10 * 6000 + 10 * 7000 + (m3 - 10) * 8500;
	}
	else {
		total = 10 * 6000 + 10 * 7000 + 10 * 8500 + (m3 - 10) * 10000;
	}
	
	printf("tong tien nuoc phai tra: %.0f\n vnd", total);
}