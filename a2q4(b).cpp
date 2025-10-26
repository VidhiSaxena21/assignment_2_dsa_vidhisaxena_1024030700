//method 1 
#include<iostream>
#include <string>

using namespace std;
int main(){
 string s1;
 cout<<"enter the string ";
 getline(cin,s1);
 int left=0;
 int right=s1.length()-1;

while(left<right){
    swap(s1[left],s1[right]);
    left++;
    right--;
}
  cout<<"after reversing  ";
 cout<<s1;
}
//method 2 
// #include<iostream>
// #include <string>
// #include<algorithm>

// using namespace std;
// int main(){
//  string s1;
//  cout<<"enter the string ";
//  getline(cin,s1);
// reverse(s1.begin(),s1.end());
//   cout<<"after reversing  "<<s1<<endl;
// }