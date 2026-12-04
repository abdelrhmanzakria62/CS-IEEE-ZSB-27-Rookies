#include <iostream>
using namespace std;

int main()
{

    int h,a;
    cin>>h>>a;

    int counter =0;
    if (h%a==0){
        counter=h/a;
    }
    else{
        counter=(h/a)+1;
    }

    cout<<counter;

    return 0;
}