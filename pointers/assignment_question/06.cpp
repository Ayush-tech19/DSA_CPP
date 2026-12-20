#include <iostream>
using namespace std;

void swap(int *x , int *y){
    cout <<*x<<" "<<*y<<endl;
    int temp = *y;
    *y = *x;
    *x = temp;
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
// This is the correct way to swap the values of a and b using pointers. The output will be
// 2 4
// 2 4
// 4 2
// 4 2