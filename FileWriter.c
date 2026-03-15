#include <stdio.h>

int main() {
        FILE *fp;
        fp = fopen("file.txt", "w");  // CREATE file

        if (fp == NULL) {
                printf("File creation failed\n");
                return 1;
        }

        fclose(fp);
        return 0;
}
