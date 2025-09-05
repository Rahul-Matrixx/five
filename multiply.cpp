#include<iostream>
using namespace std;
 
void multiplyByTen(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<(10*arr[i])<<" ";
    }
}
int main(){
    int arr[10]={3,4,5,6,7,8};
    int size=5;

    multiplyByTen(arr,size);

}