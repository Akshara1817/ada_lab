#include <stdio.h>

void merge_sort(int a[], int low, int high);
void merge(int a[], int low, int high, int mid);

int main() {
    int n;
    int a[100];
    printf("Enter n: ");
    if (scanf("%d", &n) != 1) return 1;

    for (int i = 0; i < n; i++) {
        printf("a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    merge_sort(a, 0, n - 1);

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}

void merge_sort(int a[], int low, int high) {
    if (low < high) {
        int mid = (low +high)/ 2; 
        merge_sort(a, low, mid);
        merge_sort(a, mid + 1, high);
        merge(a, low, high, mid);
    }
}

void merge(int a[], int low, int high, int mid) {
    int i = low;
    int j = mid + 1;
    int k = low;
    int b[100]; 

    while (i <= mid && j <= high) {
        if (a[i] <= a[j]) {
            b[k++] = a[i++];
        } else {
            b[k++] = a[j++];
        }
    }


    while (i <= mid) {
        b[k++] = a[i++];
    }

    
    while (j <= high) {
        b[k++] = a[j++]; 
    }

    
    for (int m = low; m <= high; m++) {
        a[m] = b[m];
    }
}
