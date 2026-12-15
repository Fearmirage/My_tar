#include "../include/debug.h"

void printf_all_inputs(int len,char** arr){
    printf(">%d INPUT(S): {",len);
    for (int i = 1 ;i <= len; i++) {
        printf("%s",arr[i]);
        if(i != len){
            printf(",");
        }
    }
    printf("}\n");
    return;
}