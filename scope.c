#include <stdio.h>

//if the int x = 10 is inside the function it is only accessible inside the
//function and it is called localscope if it is outside of
//the function it is called global variable like we did below
int x = 10;
int myFunction() {
    //inside the function of the same integer within the function only get the value for a local variable
    int x = 20;
    printf("%d\n",x);
}
int main() {
    myFunction();
    printf("%d",x);
    return 0;
}