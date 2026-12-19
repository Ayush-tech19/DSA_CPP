#include <iostream>
using namespace std;
int main(){
    int a = 32;
    int *ptr = &a;

    char ch = 'A';
    char &cho = ch;
    
    // ascii value of 'A' is 65
    cho += a;  //65+32=97 = a
    *ptr += ch; //32+97= 129
    cout<<a<<" "<<ch<<endl;
    return 0;

}
// output
// 129 a