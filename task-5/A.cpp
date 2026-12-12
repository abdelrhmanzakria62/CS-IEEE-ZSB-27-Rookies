#include<iostream>
using namespace std;

int main (){

    string s;
    cin>>s;
    int counter=0 ,max=0;
    for (int i=0;i<s.length();i++){
        if(s[i]==s[i-1]){
            counter++;
        }
        else{
            counter=1;
        }

        if (counter>max){
            max=counter;
        }
    }
    
    cout<<max;


    return 0;
}