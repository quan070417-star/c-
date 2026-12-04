#include<stdio.h>
double tinhsin(double x){
	double s = x;
	double t = x;
	for(int i=1;i<=10;i++){
		t=t*(-x*x)/((2*i)*(2*i+1));
	}
	return s;
}
int main(){
	double x;
	printf("nhap x:");
	scanf("%lf",&x);
	printf("Sin(x)=%.10lf ",tinhsin(x));
	return 0;
}
