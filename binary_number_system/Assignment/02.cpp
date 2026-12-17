// Decimal to binary
#include <iostream>
using namespace std;
long long decToBin(long long n){
    long long num = n;
    long long pow = 1;
    long long binNum = 0;
    while(num>0){
        int remainder = num%2;
        binNum += remainder*pow;
        pow = pow*10;
        num = num/2;
    }
    return binNum;
    
}
int main(){
    cout<<decToBin(25)<<endl;
    cout<<decToBin(49)<<endl;
    cout<<decToBin(31)<<endl;
    cout<<decToBin(88)<<endl;
    return 0;
}