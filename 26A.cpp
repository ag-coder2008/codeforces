#include <iostream>
using namespace std;
int main()
{    
    int n;
    cin>>n;
    int almost_prime=0;
    
    for(int i=2;i<=n;i++){
        int count=0;
        for(int j=2;j<i;j++){
            
            if (i%j==0){
                bool prime=true;
                for(int k=2;k<j;k++){
            if(j%k==0){
                prime=false;
                break;
            }
        }if(prime){
            count++;
        }}}
        if (count==2){
            almost_prime++;
        }}cout<<almost_prime;
    

    return 0;
}
