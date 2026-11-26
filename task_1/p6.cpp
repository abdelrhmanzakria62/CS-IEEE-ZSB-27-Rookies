#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    for (int i=0; i<n; i++){
        int digit=(n/10)%10;
        cout<<digit;
        digit=n%10;
        cout<<digit;
        break;



    }
    

    return 0;
}