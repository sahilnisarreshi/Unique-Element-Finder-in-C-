#include<iostream>
using namespace std ;
int main(){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        int j;
        for(j=0;j<n;j++){
            if(i != j && arr[i]==arr[j]) break;
        }
        if(j==n){
                cout<<arr[i]<<" ";
        }
            
    }
        
}
