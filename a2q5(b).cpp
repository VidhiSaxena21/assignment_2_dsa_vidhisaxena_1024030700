//tridiagonal matrix
//method 1 
// #include <iostream>
// using namespace std;
// int main() {
//     int size;
//     cout<<"enter size";
//     cin>>size;
//     int arr[size];
//     int brr[size-1];
//     int crr[size-1];

//     cout<<"enter the diagonal elements ";
//     for (int i=0;i<size;i++){
//         cin >>arr[i];
//     }
//       cout<<"enter the subdiagonal elements ";
//     for (int i=0;i<size-1;i++){
//         cin >>brr[i];
//     }
//       cout<<"enter the superdiagonal elements ";
//     for (int i=0;i<size-1;i++){
//         cin >>crr[i];
//     }
    
//       for (int i=0;i<size;i++){
//           for (int j=0;j<size;j++){
//               if (i==j){
//                   cout<<arr[i]<<" ";}
//             else if(i==j+1){
//                   cout<<brr[j]<<" ";

//             }
//             else if(i==j-1){
//                 cout<<crr[i]<<" ";
//             }
   
//               else 
//               cout<<"0"<<" ";
//           }
//           cout<<endl;
//       }
  
// }

//method 2 
#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter size";
    cin>>n;
    int arr[3*n-2];
    
    cout<<"enter the elements ";
    for (int i=0;i<3*n-2;i++){
        cin >>arr[i];
    }
      for (int i=0;i<n;i++){
          for (int j=0;j<n;j++){
               if (i==j+1){
                  cout<<arr[j]<<" ";}
            else if(i==j){
                  cout<<arr[(n-1)+i]<<" ";
            }
            else if(i==j-1){
                cout<<arr[2*n-1+i]<<" ";
            }
   
              else 
              cout<<"0"<<" ";
          }
          
          cout<<endl;
      }
  
    }