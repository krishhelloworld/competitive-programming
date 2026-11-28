// https://chatgpt.com/s/t_6ae328ceaba88191952087fa5a43fb92
#include<stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = 0; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], arr[j]);
        }
    }
    swap(&arr[i + 1], &pivot);
    return i + 1;
}
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr[], low, high);
        quickSort(arr[], l, p - 1);
        quickSort(arr[], p + 1, r);
    }
}
int main() {
    int arr[] = {5, 2, 6, 1, 6, 2};
    int high = sizeof(arr) / sizeof(arr[0]);
    quickSort(arr[], 0, high);
}
#
