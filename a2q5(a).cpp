#include <iostream>
using namespace std;
int main() {
    int size;
    cout<<"enter size";
    cin>>size;
    int arr[size];
    cout<<"enter the diagonal elements ";
    for (int i=0;i<size;i++){
        cin >>arr[i];
    }
    
      for (int i=0;i<size;i++){
          for (int j=0;j<size;j++){
              if (i==j){
                  cout<<arr[i]<<" ";
   }
              else 
              cout<<"0"<<" ";
          }
          cout<<endl;
      }
  
}