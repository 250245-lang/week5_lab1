#include <iostream>
using namespace std;
int main() {
    for (int i=65; i<=90; i= i+5) {
        for (int j=0; j<5; j++) {
            if (i+j == 91)break;
            cout << char(i+j)<<" ";
        }
        cout << endl;
    }
    return 0;
}