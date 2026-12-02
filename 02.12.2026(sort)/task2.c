#include <stdio.h>
long long BubbleSort(int* arr, int n) {
	int is = 1;
	long long c = 0;
	int temp;
	while (is) {
		is = 0;
		for (int i = 0; i < n - 1; i++) {
			if (arr[i] > arr[i + 1]) {
				temp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = temp;
				is = 1;
				c++;
			}
		}
	}
	return c;
}
int main() {
	int n = 5;
	int arr[5] = { 3,1,2,5,4 };
	long long c = BubbleSort(arr, n);
	printf("%lld", c);
	return 0;
}
