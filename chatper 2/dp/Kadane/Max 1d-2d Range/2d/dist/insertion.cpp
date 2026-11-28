#include<stdio.h>
#include<conio.h>

int main() {
    int arr[4] = {1, 2, 4, 5};

    for (int i = 0; i < 4; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] < key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    for (int i = 0; i < 4; i++) {
        printf('%d', arr[i]);
    }
}
