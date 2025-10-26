 //Write a program to count the total number of distinct elements in an array of length n. 
 #include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter size";
    cin>>n;
    int arr[n];
    
    cout<<"enter the elements ";
    for (int i=0;i<n;i++){
        cin >>arr[i];
    }
    int count=0;
      for (int i=0;i<n;i++){
        bool IsDuplicate=false;
          for (int j=0;j<i;j++){

               if (arr[i]==arr[j]){
                  IsDuplicate=true;

          }
          }
          if(!IsDuplicate){
            count++;
          }
    }
    cout<<count;
}