#include<iostream>
using namespace std;

void insertionsort(int arr[], int size) {
    for (int e = 1; e < size; e++) {
        int key = arr[e];
        int j = e - 1;
        while (arr[j] < key && j >= 0) {
            arr[j + 1] = arr[j];
            j--
        }
        arr[j + 1] = key;
    }
}


int main() {
    int arr[] = {54, 3, 2, 1};
    int size = sizeof(arr) / sizeof(arr[0]);
    insertionsort(arr, size);
}
