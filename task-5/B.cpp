#include<iostream>
#include<vector>
using namespace std;

int main (){

    int n;
    cin>>n;
    long long total =(long long)n*(n+1)/2;

    if (total %2 !=0){
        cout<<"NO"<<endl;
        return 0;
    }

    long long target=total/2;
    vector<int>set1;
    vector<int>set2;

    for (int i=n; i>=1;i--){
        if (i<=target){
            set1.push_back(i);
            target-=i;
        }
        else{
            set2.push_back(i);
        }
    }
    cout<<"YES"<<endl;
    cout<<set1.size()<<endl;
    for(int i=0;i<(int)set1.size(); i++){
        cout<<set1[i]<<" ";
    }
    cout<<endl;

    cout<<set2.size()<<endl;
    for(int i=0;i<(int)set2.size(); i++){
        cout<<set2[i]<<" ";
    }
    cout<<endl;


    return 0;
}