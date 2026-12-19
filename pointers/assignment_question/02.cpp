#include <iostream>
using namespace std;
void multipleBy2(int &a, int &b,int &c){
    a *= 2;
    b *= 2;
    c *= 2;
}
int main(){
    int x = 1 , y = 2, z = 3;
    multipleBy2(x , y , z);
    cout<<x<<" "<<y<<" "<<z<<endl;
    return 0;
}
// Out 2  4  6(used refrence variable in function)