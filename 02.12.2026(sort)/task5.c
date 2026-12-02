#include <stdlib.h>
#include <stdio.h>
void chet_nechet(int* arr, int n) {
	int d = 0;
	int temp;
	for (int i = 0; i < n; i++) {
		if (arr[i] % 2 == 0) {
			temp = arr[i];
			arr[i] = arr[d];
			arr[d] = temp;
			d++;
		}
	}
}
int main() {
	int n;
	scanf_s("%d", &n);
	if (n <= 0) {
		return 1;
	}
	int* arr = (int*)malloc(n * sizeof(int));
	if (arr == NULL) {
		return 1;
	}
	for (int i = 0; i < n; i++) {
		scanf_s("%d", &arr[i]);
	}
	chet_nechet(arr, n);
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	free(arr);
	return 0;
}
