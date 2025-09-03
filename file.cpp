#include <stdio.h>

int main() {
    FILE *fp;   // declare file pointer
    
    // Open file for writing
    fp = fopen("hello.txt", "w");  
    
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;   // exit program
    }

    fprintf(fp, "Hello, I am learning File Management in C!\n");  // write text

    fclose(fp);  // close the file
    
    printf("Data written successfully!\n");
    return 0;
}
