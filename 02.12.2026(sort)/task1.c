#include <stdio.h>
#include <stdlib.h>
void BubbleSort(int* arr, int n) {
	int temp;
	int is = 1;
	while (is) {
		is = 0;
		for (int i = 0; i < n - 1; i++) {
			if (arr[i] < arr[i + 1]) {
				temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
				is = 1;
			}
		}
	}
}
int main() {
	int n;
	scanf_s("%d", &n);
	if(n <= 0) {
		return 1;
	}
	int* arr = (int*)malloc(n * sizeof(int));
	for (int i = 0; i < n; i++) {
		scanf_s("%d", &arr[i]);
	}
	if(arr = NULL) {
		return 1;
	}
	BubbleSort(arr, n);
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	free(arr);
	return 0;
}
