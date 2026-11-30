#include <stdio.h>

int main(void)
{
	int n;
	printf("Enter the order of the square matrix: ");
	if (scanf("%d", &n) != 1 || n <= 0) {
		return 1;
	}
	int matrix[n][n];
	long long main_diagonal_sum = 0;
	long long secondary_diagonal_sum = 0;
	printf("Enter the matrix elements:\n");
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			if (scanf("%d", &matrix[i][j]) != 1) {
				return 1;
			}
			if (i == j) {
				main_diagonal_sum += matrix[i][j];
			}
			if (i + j == n - 1) {
				secondary_diagonal_sum += matrix[i][j];
			}
		}
	}

	printf("Main diagonal sum: %lld\n", main_diagonal_sum);
	printf("Secondary diagonal sum: %lld\n", secondary_diagonal_sum);

	return 0;
}
