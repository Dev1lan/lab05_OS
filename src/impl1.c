#include "contract.h"

float Pi(int k){
    double sum = 0;
    int sign = 1;
    for (int i = 0; i < k; i++){
        sum += sign / (2.0 * i + 1);
        sign = -sign;
    }
    return 4 * sum;
}

int *Sort(int *a, int n){
    for (int end = n; end > 1; end--){
        int swapped = 0;
        for (int i = 1; i < end; i++){
            if (a[i - 1] > a[i]){
                int tmp = a[i - 1];
                a[i - 1] = a[i];
                a[i] = tmp;
                swapped = 1;
            }
        }
        if (!swapped){
            break;
        }
    }
    return a;
}
