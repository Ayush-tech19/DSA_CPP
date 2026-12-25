// Pointer Arithmetic 2(using Addition and substraction of constants)
#include <iostream>
using namespace std;
int main(){
    int a = 10;
    int *ptr = &a;
    cout<<ptr<<endl;
    ptr = ptr+3;  //(simply means 3*int = 3*4bytes = 12bytes aage)
    cout<<ptr<<endl;
    ptr = ptr-3;  //(simply means 3*int = 3*4bytes = 12bytes piche)
    cout<<ptr<<endl;
    return 0;
}

// output
// 0x61ff08
// 0x61ff14
// 0x61ff08