#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
int main() {
    // Write your code here
    char *cwd = getcwd(NULL, 0);
    if (cwd != NULL) {
        printf("%s\n", cwd);
        free(cwd);
        
        return 0;
    } else {
        perror("pwd");
        
        return 1;
    }
}