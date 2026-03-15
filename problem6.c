#include <stdio.h>
int main() {
    int a = 5;
    int *p = NULL;
    if (p)
        printf("%d", *p);
    else
        printf("%d", a);
}
