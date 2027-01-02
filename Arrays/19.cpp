// 33. Search in Rotated Sorted Array
#include <iostream>
using namespace std;

int search(int arr[] , int n , int target){
    int st = 0;
    int end = sizeof(n)/(sizeof(int))-1;
    while(st<=end){
        int mid = (st+end)/2;
        if(arr[mid] == key){
            return mid;
        }
        // for sorted part
        if(arr[st]<= arr[mid]){
            if(arr[st]<target && target<arr[mid]){
                end = mid-1;
                }else{
                    st = mid+1;
                }
            }else{
                st = mid+1;
            }
        }
    }
    return -1;