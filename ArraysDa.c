#include <stdio.h>

int main () {
    int numbers[]={10,20,30,40,50};
    char grades[] = {'A','B','C','D','E','F'};
    char name[] = "Bro Code";
    int size = sizeof(grades)/sizeof(char);
    for (int i=0;i<size;i++) {
        printf("%c\n",grades[i]);
    }
    for (int i=0;i<size;i++) {
        printf("%d\n",numbers[i]);
    }
    for (int i=0;i<size;i++) {
        printf("%s\n",name[i]);
    }
    return 0;
}