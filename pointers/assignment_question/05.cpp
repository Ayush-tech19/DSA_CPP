#include <iostream>
using namespace std;

void swap(int *x , int *y){
    cout <<*x<<" "<<*y<<endl;
    int *temp = y;
    y = x;
    x = temp;
    cout<<*x<<" "<<*y<<endl;
}
int main(){
    int a = 2 , b = 4;
    int c ;
    // cout<<c; //garbage value
    cout<<a<<" "<<b<<endl;
    swap(&a, &b);
    cout<<a<<" "<<b<<endl;
    return 0;
}
// Basically it was pass by refrence but  output will be same as pass by value because we are swapping the addresses not the values of a and b
// 2 4
// 2 4
// 4 2
// 2 4