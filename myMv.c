#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    // Write your code here
    // Do not write a main() function. Instead, deal with mv_main() as the main function of your program.
    int files[2];
    if (argc < 3) return -1;
    if (rename(argv[1], argv[2]) != 0) {
        perror("mv");
        return -1;
    }
    return 0;
    
}