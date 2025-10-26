#include<bits/stdc++.h>
using namespace std;
void binary_search(int arr[],int num,int low ,int high){
    int mid=(high +low)/2;
    if (low > high){cout<<"not found";
         return;}
    if (arr[mid]==num){ 
        cout <<"target found at"<<mid+1;
    }
    if (arr[mid]>num){
        binary_search(arr,num,low,mid-1);
    }
     if (arr[mid]<num){
        binary_search(arr,num,mid+1,high);
    }
    


}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];//enter a sorted array 
    }
    int num;
    cout<<"enter the number to be searched :";
    cin >> num;
    int low=0;
    int high =n-1;

    binary_search(arr,num,low,high);
}

//without recursion

// #include<bits/stdc++.h>
// using namespace std;
// void binary_search(int arr[],int num,int low ,int high){
//     int mid=(high +low)/2;
//     while(low<=high){

  
//     if (arr[mid]==num){ 
//         cout <<"target found at"<<mid+1;
//         return;
//     }
//     if (arr[mid]>num){
//        high=mid-1;
//     }
//      if (arr[mid]<num){
//        low=mid+1;
//     }
    
//     }
//     cout<<"not found";
//     return;

// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];//enter a sorted array 
//     }
//     int num;
//     cout<<"enter the number to be searched :";
//     cin >> num;
//     int low=0;
//     int high =n-1;

//     binary_search(arr,num,low,high);
// }