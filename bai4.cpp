#include<stdio.h>
int timmax(int a, int b){
	if(a>b){
		return a;
	}
	else{
		return b;
	}
}
int main(){
	int a,b;
	printf("nhap a:");
	scanf("%d",&a);
	printf("nhap b:");
	scanf("%d",&b);
	printf("so lon nhat trong hai so:%d",timmax(a,b));
return 0;
}

