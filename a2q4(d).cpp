#include<iostream>
#include <string>

using namespace std;
int main(){
 string s1;
 cout<<"enter the string ";
 getline(cin,s1);
for(int i=0;i<s1.length()-1;i++){
    for(int j=0;j<s1.length()-1-i;j++)
   {
   if (s1[j] >s1[j+1]){
        swap(s1[j],s1[j+1]);

    }
}
}
 cout<<s1;
}