#include <iostream>
using namespace std;

int main()
{

    int q;
    cin>>q;
    while (q--)
    {
        int n;
        cin>>n;
        string s,t;
        cin>>s>>t;
        int arr [26]={};

        for (int i=0;i<n;i++){
            arr[s[i]-'a']++;
        }
        for (int i=0;i<n;i++){
            arr[t[i]-'a']--;
        }
        for (int i=0;i<26;i++){
            if (arr[i]!=0){
                cout<<"NO"<<endl;
                break;
            }
            else if (i == 25) {
                cout<<"YES"<<endl;
            }
        }

    }
    




    return 0;
}