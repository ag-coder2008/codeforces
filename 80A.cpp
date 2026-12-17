#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    for(int i=a+1; ;i++){
        bool prime=true;
        for(int j=2;j<i;j++){
            if(i%j==0){
                prime=false;
                break;
            
            }
        }
        if(prime){
            cout<<(i==b?"yes":"no");
            break;
        }
    }

    return 0;
}
