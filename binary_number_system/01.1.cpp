// Decimal to Binary Converstion(int datatype)(overflow in implicit constant conversion occure)
#include <iostream>
using namespace std;
int decToBin(int n){
    int num = n;
    int pow = 1;
    int decNum = 0;
    while(num > 0){
        int last_digit = num%10;
        decNum += last_digit*pow;
        pow = pow*2;
        num = num/10;
    }
    return decNum;
    
}
int main(){
    cout<<decToBin(101010101010110);
}