#include "commands.h"
#include <stdio.h>
#include <stdlib.h>

int run_command(int cmd, PiFunc pi, SortFunc sort){
    if (cmd == 1){
        int k;
        if (scanf("%d", &k) != 1 || k < 1){
            return 0;
        }
        printf("%.9g\n", pi(k));
    }
    if (cmd == 2){
        int n;
        if (scanf("%d", &n) != 1 || n < 0){
            return 0;
        }

        int *a = malloc((size_t)n * sizeof(*a));
        if (a == NULL && n > 0){
            perror("malloc");
            return 0;
        }
        for (int i = 0; i < n; i++){
            if (scanf("%d", &a[i]) != 1){
                free(a);
                return 0;
            }
        }
        sort(a, n);
        for (int i = 0; i < n; i++){
            if (i > 0){
                putchar(' ');
            }
            printf("%d", a[i]);
        }
        putchar('\n');
        free(a);
    }
    return 1;
}
