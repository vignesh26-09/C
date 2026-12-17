#include <stdio.h>

struct A {    
    int data;
    int freq;
};

void sort(int *arr, int n) {
    struct A a[n];
    int size = 0;

    // 1. Count frequencies
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < size; j++) {
            if (a[j].data == arr[i]) {
                a[j].freq++;
                found = 1;
                break;
            }
        }
        if (!found) {
            a[size].data = arr[i]; // Fixed: .data and arr[i]
            a[size].freq = 1;
            size++;
        }
    }

    // 2. Sort by frequency (descending)
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (a[j].freq < a[j + 1].freq) { // Fixed: a[j+1]
                struct A temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // 3. Rebuild the original array
    int k = 0; // Fixed: declared k
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < a[i].freq; j++) { // Fixed: a[i]
            arr[k++] = a[i].data;             // Fixed: a[i]
        }
    }
}

int main() {
    int a[] = {2, 3, 4, 2, 4, 1, 2, 4, 3};
    int n = sizeof(a) / sizeof(a[0]);
    
    sort(a, n); // Fixed: matches function name
    
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
