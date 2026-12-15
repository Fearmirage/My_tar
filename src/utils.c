#include <stdlib.h> // for malloc, free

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

char* my_concat(char* string1, char* string2){
    int concat_len = my_strlen(string1) + my_strlen(string2) + 1;
    char* concatenated = malloc(concat_len*sizeof(char));
    char* pointer_concat = concatenated;
    char* pointer_str1 = string1;
    char* pointer_str2 = string2;
    int i = 0;
    while ( i < concat_len){
        if(*pointer_str1 != 0){
            *pointer_concat = *pointer_str1;
            pointer_str1++;
        }else{
            *pointer_concat = *pointer_str2;
            pointer_str2++;
        }
        pointer_concat++;
        i++;
    }
    return concatenated;
}