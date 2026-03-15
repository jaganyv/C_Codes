#include <iostream>
using namespace std;

int main() {
    int time = 15;
    string message = (time < 12) ? "Good Morning" : (time <18 ) ? "Good Afternoon" : "Good Evening";
    cout << message << endl;
}