#include <iostream>
using namespace std;

int main()
{
    int a,b;
    cin>>a>>b;

    string a_concatonation ="", b_concatonation="";

    for (int i=0;i<b;i++){
        a_concatonation+=to_string(a);
    }
    for (int i=0; i<a ; i++){
        b_concatonation+=to_string(b);
    }
    if (a_concatonation.length()<b_concatonation.length()){
        cout<<b_concatonation;
    }
    else {
        cout<<a_concatonation;
    }

    return 0;
}