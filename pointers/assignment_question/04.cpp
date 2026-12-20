#include <iostream>
using namespace std;

int swap(int x , int y){
    cout <<x<<" "<<y<<endl;
    int temp;
    temp = y;
    y = x;
    x = temp;
    cout<<x<<" "<<y<<endl;
}
int main(){
    int a = 2 , b = 4;
    cout<<a<<" "<<b<<endl;
    swap(a, b);
    cout<<a<<" "<<b<<endl;
    return 0;
}

// Basically it was pass by value so output will be
// 2 4
// 2 4
// 4 2
// 2 4