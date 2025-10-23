#include <iostream>
using namespace std;

int rec_func(int n) {
    if(n<=50) {
        cout<<n<<endl;
        return rec_func(n+1);
    }else {
        return 0;
    }
}

int main() {
    int var=rec_func(1);
    return 0;
}