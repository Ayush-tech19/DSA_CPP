// Pointer Arithmetic 1(increment & decremnet)
#include <iostream>
using namespace std;
int main(){
    int a = 10;
    int *ptr = &a;
    cout<<ptr<<endl; //0x61ff08
    ptr++;  //here we are not incresing 1 we are incrasin int(4 bites) same gose for char (1 bite)
    cout<<ptr<<endl;  //0x61ff0c
    ptr--;  
    cout<<ptr<<endl;  //0x61ff08
    return 0;
}
// 
// 0x61ff08
// 0x61ff0c
// 0x61ff08