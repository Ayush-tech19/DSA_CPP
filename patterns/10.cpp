// Brute force apporach
#include <iostream>
using namespace std;
int main(){
    int n = 10;
    for(int i = 1; i<=n; i++){
        for( int j = 1; j<=n-i; j++){
            cout<<" ";  
        }
        for( int j=1; j<=i; j++){
            cout<<"*";
        }
        if( i == 1){
            cout<<" ";
        }else{
            for( int j=1; j<i; j++){
                cout<<"*";
            }
            // cout<<endl;
        }
        cout<<endl;
    }
    for( int i=1; i<=n; i++){
        for(int j=1; j<=i-1; j++){
            cout<<" ";
        }
        for(int j =1; j<=n-i+1; j++){
            cout<<"*";
        }
        for(int j=1; j<=n-i; j++){
            cout<<"*";
        }
        for(int j=1; j<=i-1; j++){
            cout<<" ";
        }
        cout<<endl;
    }
}