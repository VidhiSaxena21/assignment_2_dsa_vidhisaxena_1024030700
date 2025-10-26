#include<iostream>
using namespace std;
int main(){
int size;
cout<<"enter the size of array";
cin>>size;
int arr[size];
for(int i=0;i<size;i++){
    cin>>arr[i];
}
int count =0;
    for(int i=0;i<size;i++){
        for(int j=i;j<size;j++){
            if(arr[i]>arr[j]){
                count++;
                cout<<"("<<arr[i]<<","<<arr[j]<<")";
            }
            
        }
    }
cout <<endl<<"total number of inversion pairs are "<<count;

}