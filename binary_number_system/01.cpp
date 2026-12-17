// Decimal to Binary Converstion
#include <iostream>
using namespace std;
long long decToBin(long long n){
    long long num = n;
    long long pow = 1;
    long long decNum = 0;
    while(num > 0){
        int last_digit = num%10;
        decNum += last_digit*pow;
        pow = pow*2;
        num = num/10;
    }
    return decNum;
    
}
int main(){
    cout<<decToBin(101010101010110LL);
}