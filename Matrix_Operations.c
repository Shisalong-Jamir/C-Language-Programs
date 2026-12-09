#include <stdio.h>
void readMatrix(int rows, int cols, int mat[rows][cols]){
	for (int i=0; i<rows; i++){
		for (int j=0; j<cols; j++){
			printf("Enter element [%d] [%d]: ", i, j);
			scanf("%d", &mat[i][j]);
		}
	}
}
void displayMatrix(int rows, int cols, int mat[rows][cols]){
	for (int i=0; i<rows; i++){
		for (int j=0; j<cols; j++){
			printf("%d\t", mat[i][j]);
		}
		printf("\n");
	}
}
void multiplyMatrix(int m, int n, int q, int A[m][n], int B[n][q], int C[m][q]){
	for (int i=0; i<m; i++)
		for (int j=0; j<q; j++)
			C[i][j]=0;
	for (int i=0; i<m; i++){
		for (int j=0; j<q; j++){
			for (int k=0; k<n; k++){
				C[i][j] += A[i][k]*B[k][j];
			}
		}
	}
}
int main(){
	int m, n, p, q;
	printf("Enter rows and columns of Matrix A: ");
	scanf("%d %d", &m, &n);
	printf("Enter rows and columns of Matrix B: ");
	scanf("%d %d", &p, &q);
	if (n != p){
		printf("Matrix Multiplication not possible! (Incompatible Dimensions)\n");
		return 0;
	}
	int A[m][n], B[p][q], C[m][q];
	printf("Enter the elements of Matrix A: \n");
	readMatrix(m, n, A);
	printf("Enter the elements of Matrix B: \n");
	readMatrix(p, q, B);
	
	multiplyMatrix(m, n, q, A, B, C);
	
	printf("\nMatrix A: \n");
	displayMatrix(m, n, A);
	printf("\nMatrix B: \n");
	displayMatrix(p, q, B);
	
	printf("\nResultant Matrix C (A x B): \n");
	displayMatrix(m, q, C);
	return 0;
}
