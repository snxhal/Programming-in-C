#include <stdio.h>

int main() {
	int i, j, n;
	if (scanf("%d", &n) != 1){
		return 0;
	}
	int a[n][n];
	for (i=0; i<n; i++){
		for (j=0; j<n; j++){
			scanf("%d", &a[i][j]);
		}
	}
	for (i=0; i<n; i++){
		for (j=0; j<n; j++){
			printf("%d", a[j][i]);
			if (j< n - 1){
				printf(" ");
			}
		}
		printf(" \n");
	}
	return 0;
}
