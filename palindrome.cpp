#include <iostream>
#include<string>
using namespace std;
int main() {
	string a;
    cin>>a;
    string b;
    for(int i=a.size()-1;i>=0;i--){
       b.push_back(a[i]); }// Writing output to STDOUT
if(b==a){
    cout<<"YES";
}
else{
    cout<<"NO";
}}
