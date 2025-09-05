#include<iostream>
using namespace std;

int main(){
    int arr[5]={4,5,6,7,7};
    int size=5;
    int totalsum=0;
    float  ans=0;

    for(int i=0;i<size;i++){
        int value=arr[i];
        totalsum=value+totalsum;
        
    }ans= (float)totalsum/size;
        cout<<"The average of the given array is :"<<ans;

}