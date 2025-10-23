#include <iostream>
using namespace std;

int pruduct(int n, int p) {
    if(n==0 || p==0) {
        return 0;
    }

    if (p>0) {
        return n+pruduct(n,p-1);
    }else {
        return -n+pruduct(n,p+1);
    }
}

int main() {
    int num1,num2;
    cin>>num1>>num2;
    cout<<pruduct(num1,num2)<<endl;

    return 0;
}