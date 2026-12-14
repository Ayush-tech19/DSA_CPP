// 0 & 1 triangle pattern
#include <iostream>
using namespace std;
int main(){
    int n = 5;
   for(int i=1; i<=n; i++){
        int num;
        if (i%2 != 0){
            num = 1;
        }else{
            num = 0;
        }
        for(int j=1; j<=i; j++){
            cout<<num;
            num = 1-num; //most imp step
        }
        cout<<endl;

   }
}