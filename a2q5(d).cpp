//upper triangular matrix
#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter size";
    cin>>n;
    int arr[(n*(n+1))/2];
    
    cout<<"enter the elements ";
    for (int i=0;i<(n*(n+1))/2;i++){
        cin >>arr[i];
    }
      for (int i=0;i<n;i++){
          for (int j=0;j<n;j++){
               if (i<=j){
                  cout<<arr[(i*(2*n - i + 1))/2 + (j - i)]<<" ";}
              else 
              cout<<"0"<<" ";
          }
          
          cout<<endl;
      }
  
    }