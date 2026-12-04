#include <iostream>
using namespace std;

int main()
{
    int n,k;
    cin>>n>>k;

    int digits =0;

    while (n>0){
        n=n/k;
        digits++;
    }

    cout<<digits;

    

    return 0;
}