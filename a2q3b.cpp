#include<bits/stdc++.h>
using namespace std;
int binary_search_missingnum(int arr[],int low ,int high){
    int mid=(high +low)/2;
    if (low > high){
         return low+1 ;
        }
    if (arr[mid]==mid+1){ 
     return  binary_search_missingnum(arr,mid+1,high);
    }
   else{
    return binary_search_missingnum(arr,low,mid-1);
   }
    


}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];//enter a sorted array 
    }
    
    int low=0;
    int high =n-1;

   cout<< binary_search_missingnum(arr,low,high);
}