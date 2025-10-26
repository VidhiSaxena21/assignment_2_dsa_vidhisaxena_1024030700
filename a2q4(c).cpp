 
#include<iostream>
#include <string>

using namespace std;
int main(){
 string s1,result;
 cout<<"enter the string ";
 getline(cin,s1);
for(int i=0;i<s1.length();i++){
    s1[i]=tolower(s1[i]);
   if (s1[i] != 'a' && s1[i] != 'e' && s1[i] != 'i' && s1[i] != 'o' && s1[i] != 'u'){
        result +=s1[i];
    }
}
  cout<<"after deletion of array ";
 cout<<result;
}
