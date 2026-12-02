#include <stdio.h>
#include <stdlib.h>
int SelectSort(int* arr, int n) {
	int min;
	int temp;
	int c = 0;
	for (int j = 0; j < n - 1; j++) {
		min = j;
		for (int i = j + 1; i < n; i++) {
			if (arr[i] < arr[min]) {
				min = i;
				printf("%d %d", i, min);
			}
			if (min != i) {
				temp = arr[j];
				arr[j] = arr[min];
				arr[min] = temp;
				c++;
		}
		}
	}
	return c;
}
int main() {
	int n;
	scanf_s("%d", &n);
	if(n <= 0){
		return 1;
	}
	int* arr = (int*)malloc(n * sizeof(int));
	if(arr == NULL) {
		return 1;
	}
	for (int i = 0; i < n; i++) {
		scanf_s("%d", &arr[i]);
	}
	int c = SelectSort(arr, n);
	printf("%d", c);
	free(arr);
	return 0;
}
