#include <iostream>
using namespace std;

void prime(int n){
    bool arr[n+1];
    for(int i=0;i<=n;i++){
        arr[i]=1;
    }arr[0]=arr[1]=0;
    int i;
        for( i=2;i*i<=n;i++){
            if(arr[i]){
                for(int j=i*i;j<=n;j+=i){
                    arr[j]=0;
                }
            }
            }
            for( i=2;i<=n;i++){
            if(arr[i]){
                cout<<i<<endl;
        }
    
}}
int main()
{
   prime(11);


    return 0;
}
