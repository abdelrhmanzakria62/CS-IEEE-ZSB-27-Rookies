#include <iostream>
#include<cmath>
using namespace std;

int main (){
    int t;
    cin>>t;

    while (t--){
        int n;
        cin>>n;

        int a=0 , b=0, c=0;

        for (int i=2; i<sqrt(n);i++){
            if (n%i==0){
                a=i;
                break;
            }

        }
         if (a==0){
            cout<<"NO"<<endl;
            continue;
        }
        
        n=n/a;

        for (int i=2;i<sqrt(n);i++){
            if(n%i==0 && i!=a){
                b=i;
                break;
            }
        }    
        if (b==0){
            cout<<"NO"<<endl;
            continue;
        }
        
        c=n/b;
        if(a!=b && a!=c && b!=c){
            cout<<"YES"<<endl;
            cout<<a <<" "<<b <<" "<<c <<endl;
        }
        else {
            cout<<"NO"<<endl;
        }
        

    }
    return 0;
}