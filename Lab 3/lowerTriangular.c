#include<stdio.h>
int main(){
	int n, m, i, j;
	int l = 1;
	printf("Enter no of rows, columns: ");
	if (scanf("%d %d", &m, &n) != 2){
		return 0;
	}
	int matrix[m][n];
	printf("Enter elements of matrix:\n");
	for (i=0; i<m; i++){
		for (j=0; j<n; j++){
		scanf("%d", &matrix[i][j]);}
	}
	if (m != n){
			printf("Matrix must be square matrix\n");
		return 0;
	}

	for (i=0; i<m; i++){
		for (j=0; j<n; j++){
			if (j>i && matrix[i][j] != 0){
				l = 0;
				break;
										 }
		}
		if (!l) break;
	}
	if (l){
		printf("Lower triangular matrix\n");
	} else {
		printf("Not a lower triangular matrix\n");
	
	}

	return 0;
}
