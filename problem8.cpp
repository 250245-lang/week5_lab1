#include <iostream>
using namespace std;
int main() {
    string n;
    cin>>n;
    const int len = n.length();
    for (int i=0;i<len; i++) {
        cout<<n[len-i-1];
    }
}