#include "commands.h"
#include "contract.h"
#include <stdio.h>

int main(void){
    int cmd;
    while (scanf("%d", &cmd) == 1){
        if (!run_command(cmd, Pi, Sort)){
            break;
        }
    }
    return 0;
}
