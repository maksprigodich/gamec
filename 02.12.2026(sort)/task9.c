#include <stdio.h>
void CountingSort(int* arr, int n) {
    int count[201] = {0};
    for (int i = 0; i < n; i++) {
        count[arr[i] + 100]++;
    }
    int k = 0;
    for (int i = 0; i < 201; i++) {
        while (count[i] > 0) {
            arr[k] = i - 100;
            k++;
            count[i]--;
        }
    }
}
int main() {
    int n = 5;
    int arr[5] = {3, -2, 1, -3, -2};
    CountingSort(arr, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
