#include <iostream>
using namespace std;

int main()
{
     int t;
     cin>>t;
     string arr="codeforces";
     for (int i=0; i<t; i++){
        char ch;
        cin>>ch;
        bool bol =false;
        for (int j=0; j<arr.length();j++){
            if (arr[j]==ch){
                bol=true;
                break;
            }
        }
        if (bol==true){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

     }

    return 0;
}