#include<iostream>
#include<map>
using namespace std;

int main (){

  int n;
  long long x;
  cin>>n>>x;

  map<long long ,int>mp;

  for (int i=1;i<=n;i++){
    long long value;
    cin>>value;

    long long sec_num = x-value;

       if (mp.count(sec_num)== 1){
         cout << mp[sec_num]<<" " <<i;
         return 0;
      }

      if (mp.count(value)== 0){
         mp[value]= i;
      }
   }

   cout<<"IMPOSSIBLE";


    

    return 0;
}