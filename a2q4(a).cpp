//method 1
// #include<iostream>
// #include <string>

// using namespace std;
// int main(){
//  string s1;
//  string s2;
//  cout<<"enter first string ";

//  getline(cin,s1);
//  cout<<"enter second string ";
//  getline (cin,s2);
//  cout<<"after concatenation ";
//  s1=s1+s2;
//  cout<<s1;
// }

//METHOD 2

// #include<iostream>
// #include <string>

// using namespace std;
// int main(){
//  string s1;
//  string s2;
//  cout<<"enter first string ";

//  getline(cin,s1);
//  cout<<"enter second string ";
//  getline (cin,s2);
//  cout<<"after concatenation ";
 
//  cout<<s1.append(s2);
// }

//method 3
#include<iostream>
#include <cstring>

using namespace std;
int main(){
 string s1;
 string s2;
 cout<<"enter first string ";

 getline(cin,s1);
 cout<<"enter second string ";
 getline (cin,s2);
 cout<<"after concatenation ";
 for(auto i:s2){
    s1+=i;
 }
 cout<<s1;
}