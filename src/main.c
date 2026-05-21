#include <stdio.h>
#include <string.h>

#define VERSION "0.1.0"

int main(int argc, char *argv[]) {
    if (argv == NULL) {
        return 1;
    }
    if (argc == 1) {
        printf("Version - A version control system made simple\nv%s", VERSION);
        return 0;
    }

    if (strcmp(argv[1], "update") == 0) {

    }    
}