#include <stdio.h>
int QuickSelect(int* arr, int n, int k) {
    int l = 0;
    int r = n - 1;
    int temp;
    while (l < r) {
        int pivot = arr[l + (r - l) / 2];
        int i = l;
        int j = r;
        while (i <= j) {
            while (arr[i] < pivot) {
                i++;
            }
            while (arr[j] > pivot) {
                j--;
            }
            if (i <= j) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                i++;
                j--;
            }
        }
        if (k <= j) {
            r = j;
        }
        else if (k >= i) {
            l = i;
        }
        else {
            return pivot;
        }
    }
    return arr[l];
}
int main() {
    int n = 5;
    int arr[5] = {5, 3, 8, 1, 4};
    int k = 3;
    printf("%d", QuickSelect(arr, n, k - 1));
    return 0;
}
