//lower triangular matrix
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
               if (i>=j){
                  cout<<arr[(i*(i+1))/2 + j]<<" ";}
              else 
              cout<<"0"<<" ";
          }
          
          cout<<endl;
      }
  
    }
    //arr[0] 0      0      0
    //arr[1] arr[2] 0      0
    //arr[3] arr[4] arr[5] 0
    //arr[6] arr[7] arr[8] arr[9]