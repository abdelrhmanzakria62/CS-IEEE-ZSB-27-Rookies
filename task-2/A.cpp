#include <iostream>
using namespace std;

int main()
{

    int t;
    cin>>t;

    while (t--){
        int n;
        cin>>n;

        string s;
        cin>>s;
        int arr [26]={};
        int answer=0;

        for (int i=0;i<n;i++){
            int index=s[i]-'A';
            if (arr[index]==0){
                answer+=2;
                arr[index]=1;
            }
            else {
                answer++;
            }

        }
         cout<<answer<<endl; 

    }



    return 0;
}