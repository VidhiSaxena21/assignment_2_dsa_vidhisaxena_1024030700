#include<bits/stdc++.h>
using namespace std;
int linear_search_missingnum(int arr[],int n){

    for(int i=0;i<n;i++){
        if(arr[i]!=i+1){
           return i+1;
        }
    }
    
    return 0;
}    

int main(){
    int n;
    cout<<"enter the size of array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];//enter a sorted array 
    }


  int result= linear_search_missingnum(arr,n);
  if(result!=0)
  {
   cout<<"the missing number is "<<result; 
  }
  else{
    cout<<"no missing number ,sorry";
  }
}
