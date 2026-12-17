#include <iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    for(int j=2;j<(a-1);j++){
        bool prime=false;
        bool prime1=false;
        bool PRIME=false;
        for(int i=2;i<j;i++){
            if(j%i==0){
                prime=true;
                break;
            //my approach
            }
            
        }
        for(int i=2;i<(a-j);i++){
            if((a-j)%i==0){
                prime1=true;
                break;}}
                PRIME=(prime && prime1);
        if(PRIME){
            cout<<j<<" "<<a-j;
            break;
        }}
    

    return 0;
}
