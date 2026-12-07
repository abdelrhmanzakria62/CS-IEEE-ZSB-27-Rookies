#include<iostream>
#include<cmath>
using namespace std;

long long gcd (long long a, long long b){
    if (b==0){
        return a;
    }
    return gcd (b,a%b);
}
int main (){
    long long x;
    cin>>x;
    long long a=1 ,b=x;

    for (long long i=1; i<sqrt(x);i++){
        if (x%i==0){
            long long y=x/i;
            if (gcd(i,y)==1){
                a=i;
                b=y;
            }
        }
    }

    cout<<a <<" "<<b;


    return 0;
}