// Practice Q1
#include <iostream>
using namespace std;
int main(){
    int X = 5 , y=10;
    int *ptr1 = &X , *ptr2 = &y;
    ptr2 = ptr1;
    cout<<&X<<"="<<ptr2<<endl;
}