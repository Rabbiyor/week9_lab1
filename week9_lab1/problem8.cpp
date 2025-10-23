#include <iostream>
using namespace std;

int func(int n) {
    if(n==0) {
        return 0;
    }else {
        return (n%10)+func(n/10);
    }
}

int main() {
    int num;
    cin>>num;
    cout<<func(num)<<endl;

    return 0;
}