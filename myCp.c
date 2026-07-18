 #include <stdio.h>
 #include <stdlib.h>
 #include <unistd.h>
 #include <fcntl.h>
 
int main(int argc, char *argv[]) {
    // Write your code here
    // Do not write a main() function. Instead, deal with cp_main() as the main function of your program.
    char buffer[1024];
     int files[2];
     ssize_t count;

     if (argc < 3) return -1;
     files[0] = open(argv[1], O_RDONLY);
     if (files[0] == -1) return -1;
     files[1] = open(argv[2], O_WRONLY | O_CREAT| O_TRUNC, S_IRUSR | S_IWUSR);
     if (files[1] == -1)
     {
         close(files[0]);
         return -1;
     }

     while ((count = read(files[0], buffer, sizeof(buffer))) != 0)
         write(files[1], buffer, count);

     return 0;
}