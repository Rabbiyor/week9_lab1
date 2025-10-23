#include <iostream>
using namespace std;

double func(int n) {
    if(n==0) {
        return 0;
    }else {
        return 1.0/(n*(n+2))+func(n-1);
    }
}

int main() {
    int num;
    cin>>num;
    cout<<func(num)<<endl;

    return 0;
}