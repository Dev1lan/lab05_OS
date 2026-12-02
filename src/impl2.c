#include "contract.h"

float Pi(int k){
    double pi = 2;
    for (int i = 0; i < k; i++){
        double n = 2.0 * (i + 1);
        pi *= n / (n - 1) * (n / (n + 1));
    }
    return pi;
}

static void quick_sort(int *a, int left, int right){
    while (left < right){
        int pivot = a[left + (right - left) / 2];
        int i = left;
        int j = right;

        while (i <= j){
            while (a[i] < pivot){
                i++;
            }
            while (a[j] > pivot){
                j--;
            }
            if (i <= j){
                int tmp = a[i];
                a[i] = a[j];
                a[j] = tmp;
                i++;
                j--;
            }
        }

        if (j - left < right - i){
            quick_sort(a, left, j);
            left = i;
        } else {
            quick_sort(a, i, right);
            right = j;
        }
    }
}

int *Sort(int *a, int n){
    if (n > 1){
        quick_sort(a, 0, n - 1);
    }
    return a;
}
