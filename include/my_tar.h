#include <stdio.h> // TEMPORARY, FOR PRINTF (printf is not authorized... :( ), will have to be replaced with write()

#include <sys/stat.h> // for stat
#include <sys/xattr.h> // for listxattr, getxattr
#include <dirent.h> // for opendir, readdir, closedir
#include <fcntl.h> // for open, and others...
#include <unistd.h> // for read, ...

// < Debug functions
void printf_all_inputs(int len,char** arr);

// < Options related
int my_tar_option_is_supported(char c);

char* my_tar_get_options(int raw_input_len, char** raw_input);

// <

char* my_concat(char* string1, char* string2);

char* get_listxattr(char* path);

int getallxattr(char* path, char* key, ssize_t list_len);

int my_tar(int input_len, char** input);