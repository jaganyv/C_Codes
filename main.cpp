#include <iostream>
using namespace std;

int main() {
    int a = 12;
    int b = 10;

    int sum = (a+b) % (a/b) / (a*b);

    cout << sum << endl;

}