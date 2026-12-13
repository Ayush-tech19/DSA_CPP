// Hollow ractangle pattern
// Note: This code was not right bcz i was recongizing the pattern as a rectangle but it is a square pattern. So, I have changed the name of the pattern to square pattern.
// #include <iostream>
// using namespace std;
// int main(){
//     int n = 4;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             if(i == 1){
//                 cout<<"*";
//             }else if( i == 2 || i == 3){
//                 if(j==1 || j==n){
//                     cout<<"*";
//                 }else{
//                     cout<<" ";
//                 }
//             }else{
//                 cout<<"*";
//             }
//         }
//         cout<<endl;

//     }
//     // return 0;
// } 
// correct slution for hollow rectangle pattern is given below
#include <iostream>
using namespace std;
int main(){
    int n = 4;
    for(int i=1; i<=n; i++){
        cout<<"*";
        for(int j=1; j<=n-1; j++){
            if (i ==1 || i == n){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<"*";
        cout<<endl;
    }
}
