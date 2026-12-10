#include "../include/utils.h"

int my_strlen(char* string){
    char* pointer = string;
    while(*pointer != 0){
        pointer++;
    }
    return pointer-string;
}

char* my_strcat(char* dst, char* src){
    //Find the end (\0) of dst
    char* dst_ptr = dst;
    while(*dst_ptr){
        dst_ptr++;
    }
    //Append src
    char* src_ptr = src;
    while(*src_ptr){
        *dst_ptr = *src_ptr;
        dst_ptr++;
        src_ptr++;
    }

    *dst_ptr = '\0';
    return dst;
}