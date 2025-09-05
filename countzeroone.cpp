#include <iostream>
using namespace std;

void zeroOne(int arr[],int size){
    int totalzeros=0;
    int totalones=0;
    for(int i=0;i<size;i++){
        int number=arr[i];

        if(number==0){
            totalzeros++;
        }
        else if(number==1){
            totalones++;
        }

    }
    cout<<"Totalzeros:"<<totalzeros<<endl;
    cout<<"Totalones:"<<totalones<<endl;
}



int main(){
    int arr[10]={1,1,0,0,1};
    int size=5;

    zeroOne(arr,size);



}