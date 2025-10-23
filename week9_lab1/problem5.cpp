#include <iostream>
using namespace std;

int power(int n, int d) {
    if(d==0) {
        return 1;
    }else {
        return n*power(n, d-1);
    }
}

int main() {
    int num, pow;
    cin>>num>>pow;
    cout<<power(num,pow)<<endl;

    return 0;
}