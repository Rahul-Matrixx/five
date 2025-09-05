#include<iostream>
using namespace std;

void printArray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<", ";
    }
}

void twiceArray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<2*arr[i]<<" ";
    }
}
void evenOdd(int arr[],int size){
    for(int i=0;i<size;i++){
        int number=arr[i];
        if(number%2==0){
            cout<<"Even"<<" ";
        }else{
            cout<<"odd"<<" ";
        }
    }
}

int main(){
    int arr[10]={5,6,7,8,4};
    int size=5;

    //printArray(arr,size);
    //twiceArray(arr,size);
      evenOdd(arr,size);

}