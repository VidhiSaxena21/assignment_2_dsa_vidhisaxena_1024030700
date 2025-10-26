//method 1 
#include<iostream>
#include <string>

using namespace std;
int main(){
 string s1;
 cout<<"enter the string ";
 getline(cin,s1);
 string result;
for(int i=0;i<s1.length();i++){ 
result +=   tolower(s1[i]);

}
 cout<<result;
}

//method 2 

// #include<iostream>
// #include <string>

// using namespace std;
// int main(){
//  string s1;
//  cout<<"enter the string in uppercase letters only ";
//  getline(cin,s1);

// for(int i=0;i<s1.length();i++){ 
// s1[i]=s1[i]+32;
// }
//  cout<<s1;
// }