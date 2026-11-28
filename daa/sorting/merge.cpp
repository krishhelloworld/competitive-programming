#include<iostream>
using namespace std;

void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;
    int k = l;
    int larr[n1], rarr[n2];

    for (int e = 0; e < n1; e++)
        larr[e] = arr[l + e];
    for (int d = 0; d < n2; d++)
        rarr[d] = arr[m + 1 + d];
    int e = 0, d = 0;

    while (e < n1 && d < n2) {
        if (larr[e] < rarr[d])
            arr[k++] = larr[e++];
        else
            arr[k++] = rarr[d++];
    }
    while (e < n1)
        arr[k++] = larr[e++];
    while (d < n2)
        arr[k++] = rarr[d++];
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

int main() {
    int arr[] = {2, 1, 5, 1, 4, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    mergeSort(arr, 0, n);
    for (int e = 0; e < n; e++) {
        cout << arr[e] << " ";
    }
    return 0;
}
/*
mergeSort(0,4)                         arr=[5,3,4,1,2]
│
├── mergeSort(0,2)                    arr=[5,3,4,1,2]
│   │
│   ├── mergeSort(0,1)                arr=[5,3,4,1,2]
│   │   │
│   │   ├── mergeSort(0,0) → STOP     arr=[5,3,4,1,2]
│   │   │
│   │   ├── mergeSort(1,1) → STOP     arr=[5,3,4,1,2]
│   │   │
│   │   └── merge(0,0,1)              ← EXECUTE
│   │       larr=[5]  rarr=[3]
│   │       compare: 5 vs 3
│   │       take: 3
│   │       remaining: 5
│   │       arr=[3,5,4,1,2]
│   │
│   ├── mergeSort(2,2) → STOP         arr=[3,5,4,1,2]
│   │
│   └── merge(0,1,2)                  ← EXECUTE
│       larr=[3,5]  rarr=[4]
│       compare: 3 vs 4 → take 3
│       compare: 5 vs 4 → take 4
│       remaining: 5
│       arr=[3,4,5,1,2]
│
├── mergeSort(3,4)                    arr=[3,4,5,1,2]
│   │
│   ├── mergeSort(3,3) → STOP         arr=[3,4,5,1,2]
│   │
│   ├── mergeSort(4,4) → STOP         arr=[3,4,5,1,2]
│   │
│   └── merge(3,3,4)                  ← EXECUTE
│       larr=[1]  rarr=[2]
│       compare: 1 vs 2 → take 1
│       remaining: 2
│       arr=[3,4,5,1,2]
│
└── merge(0,2,4)                      ← EXECUTE
    larr=[3,4,5]  rarr=[1,2]
    compare: 3 vs 1 → take 1
    compare: 3 vs 2 → take 2
    remaining: 3,4,5
    arr=[1,2,3,4,5]

*/
