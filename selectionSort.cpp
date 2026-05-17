#include<bits/stdc++.h>
using namespace std;



void Selection(int arr[],int n){
    for(int i=0;i<n-1;i++){

        int assumed_min=i;
        for(int j=i+1;j<n;j++){
            if(arr[assumed_min]>arr[j]){
                assumed_min=j;
            }
        }

        if(assumed_min!=i){
            int temp=arr[assumed_min];
            arr[assumed_min]=arr[i];
            arr[i]=temp;
        }
    }
}

void printa(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int array[5]={5,4,1,2,3};
    Selection(array,5);
    printa(array,5);

}