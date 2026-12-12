#include<iostream>
using namespace std;

int main (){

long long a[200001];
int st[200001];

   int n;
   cin>>n;
   int top= 0;

   for (int i=1;i<=n;i++){
      cin>>a[i];
      while (top>0 && a[st[top]]>= a[i]){
         top--;
      }

      if (top== 0){
         cout<<0 <<" ";
      }
      else{
         cout<<st[top]<<" ";
      }
      top++;
      st[top] = i;
   }

    

    return 0;
}