#include <iostream>
using namespace std;

int main() {
    int n, credit;
    int credits = 0;
    double sum = 0;
    double grade;
    cin>>n;
    for (int i=0;i<n;i++) {
        cin>>credit>>grade;
        credits += credit;
        sum += grade * credit;
    }
    cout<<"Your total GPA is "<<sum/credits<<endl;
}