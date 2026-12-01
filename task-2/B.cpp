#include <iostream>
#include<string>
using namespace std;
int main (){

    string s;
    cin>>s;

    int upper =0;
    int lower =0;

    for (int i=0; i<s.length(); i++){
        if (isupper(s[i])){
            upper++;
        }
        else {
            lower++;
        }
    }

    if (upper ==s.length()){
        for (int i=0; i<s.length(); i++){
            s[i]=tolower(s[i]);
        }
    }
    else if (lower==1 && islower(s[0])){
        s[0]=toupper(s[0]);

        for (int i=1;i<s.length();i++){
            s[i]=tolower(s[i]);
        }
    }

    cout<<s;


    return 0;
}