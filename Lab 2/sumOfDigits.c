#include<stdio.h>
void main(){
	int n, sum=0;
	scanf("%d", &n);
	if (n<10000 || n>99999){
		printf("Invalid input\n");
	} else {
		
		while (n>0){
			sum += n % 10;
			n /= 10;
		}
		printf("%d\n", sum);
	}
}
