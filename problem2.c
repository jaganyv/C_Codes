#include <stdio.h>
int main() {
    int i = 0;
    if (i++ && ++i)
        printf("Yes");
    else
        printf("No");
}
