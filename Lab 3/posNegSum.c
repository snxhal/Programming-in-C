#include <stdio.h>
int main(){
	int n;
	if (scanf("%d", &n) !=1){
		return 0;
	}
	int val;
	int p = 0;
	int ns = 0;
	for (int i =0; i<n; i++){
		scanf("%d", &val);
		if (val>0){
			p += val;
		} else if (val<0){
			ns += val;
		}
	}
	printf("%d\n", p);
	printf("%d\n", ns);
	return 0;
}
