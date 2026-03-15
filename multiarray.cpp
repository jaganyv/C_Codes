#include <iostream>
using namespace std;

int main() {
    string letters[2][2] = {
        {
            {"A","B"},
            {"C","D"}
        },
        {
            {"E","F"},
            {"G","H"}
        }

        for (int i=0;i<letters.size();i++) {
            cout << letters[i][0] << " " << letters[i][1] << endl;
        }
    };
}