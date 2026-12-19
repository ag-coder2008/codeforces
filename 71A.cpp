#include <iostream>
#include<string>
using namespace std;
int main() {
    int N;
    cin>>N;
    while(N--){
	string a;
    cin>>a;
   if(a.size()<=10){
       cout<<a;
   } 
        else{
           cout<<a[0]<<a.size()-2<<a[a.size()-1]; 
        }
        cout<<endl;
    }}
