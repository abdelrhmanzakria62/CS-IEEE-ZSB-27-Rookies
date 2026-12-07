#include <iostream>
using namespace std;

int main (){

   const int MAX =1000000;
    int divisors[MAX+1]={};

    for (int i=1; i<=MAX ; i++){
        for (int j=i ;j<=MAX;j+=i){
            divisors[j]++;
        }
    }
    int n;
    cin>>n;
    while (n--){
        int x;
        cin>>x;
        cout<<divisors[x]<<endl;
    }




    return 0;
}