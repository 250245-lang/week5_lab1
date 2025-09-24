#include <iostream>
using namespace std;
int main() {
    int n, max = INT_MIN;
    cin>>n;
    do {
        cin>>n;
        if (n>max) max=n;
    }while (n!=0);
    cout<<max<<endl;
}