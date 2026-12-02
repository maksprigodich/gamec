#include <stdio.h>
#include <stdlib.h>
long long Merge(int* arr, int* temp, int l, int m, int r) {
    int i = l;
    int j = m + 1;
    int k = l;
    long long count = 0;
    while (i <= m && j <= r) {
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        }
        else {
            temp[k] = arr[j];
            count = count + m - i + 1;
            j++;
        }
        k++;
    }
    while (i <= m) {
        temp[k] = arr[i];
        i++;
        k++;
    }
    while (j <= r) {
        temp[k] = arr[j];
        j++;
        k++;
    }
    for (int i = l; i <= r; i++) {
        arr[i] = temp[i];
    }
    return count;
}
long long MergeSort(int* arr, int* temp, int l, int r) {
    if (l >= r) {
        return 0;
    }
    int m = l + (r - l) / 2;
    long long count = 0;
    count += MergeSort(arr, temp, l, m);
    count += MergeSort(arr, temp, m + 1, r);
    count += Merge(arr, temp, l, m, r);
    return count;
}
int main() {
    int n = 5;
    int arr[5] = { 3, 1, 2, 5, 4 };
    int* temp = (int*)malloc(n * sizeof(int));
    if (temp == NULL) {
        return 1;
    }
    printf("%lld", MergeSort(arr, temp, 0, n - 1));
    free(temp);
    return 0;
}
