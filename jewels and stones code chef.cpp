#include <bits/stdc++.h>
using namespace std;

int main() {
	int T;
	cin>>T;
	while(T--){
	    string a,b;
	    cin>>a;
	    cin>>b;
	    int count=0;
	    for(int i=0;i<b.size();i++){
	        if(a.find(b[i])!=string::npos){
	            count++;
	        }
	    }cout<<count<<endl;
	}

}
