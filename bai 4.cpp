#include<stdio.h>

int main(){
	float thunhap, thuesuat, thue;
	printf("nhap muc thu nhap mot thang: ");
	scanf("%f", &thunhap);
	
if (thunhap <= 5){
	thuesuat = 5;
}
else if (thunhap > 5 && thunhap <= 10){
	thuesuat = 10;
}
else {
	thuesuat = 15;
}

 thue = thunhap * thuesuat / 100;
 
 printf("thue thu nhap phai dong %.2f\n", thue);




}









