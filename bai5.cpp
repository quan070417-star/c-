#include<stdio.h>
long long luythua(int a, int b){
	long long kq=1;
	for(int i= 1;i<=b;i++){
		kq=kq*a;
	}
	return kq;
}
long long tinhtong(int n){
	long long s=0;
	for(int i=1;i<=n;i++){
		s=s+luythua(i,i);
	}
return s;
}
int main(){
	int n;
	printf("nhap n:");
	scanf("%lld",&n);
	printf("tong s=%lld",tinhtong(n));
	return 0;
}

