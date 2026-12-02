#include <stdio.h>
void Heapify(int* arr, int n, int i) {
    int max = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int temp;
    if (left < n && arr[left] > arr[max]) {
        max = left;
    }
    if (right < n && arr[right] > arr[max]) {
        max = right;
    }
    if (max != i) {
        temp = arr[i];
        arr[i] = arr[max];
        arr[max] = temp;
        Heapify(arr, n, max);
    }
}
void TopK(int* arr, int n, int k) {
    int temp;
    for (int i = n / 2 - 1; i >= 0; i--) {
        Heapify(arr, n, i);
    }
    for (int i = n - 1; i >= 0 && k > 0; i--) {
        printf("%d ", arr[0]);
        temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        Heapify(arr, i, 0);
        k--;
    }
}
int main() {
    int n = 5;
    int arr[5] = {5, 3, 8, 1, 4};
    int k = 3;
    TopK(arr, n, k);
    return 0;
}
