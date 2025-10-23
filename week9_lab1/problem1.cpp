#include <iostream>
using namespace std;

int rec_func(int n) {
    if(n>=0) {
        cout<<n<<endl;
        return rec_func(n-1);
    }else {
        return 0;
    }
}

int main() {
    int var=rec_func(10);
    return 0;
}