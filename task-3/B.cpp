#include <iostream>
using namespace std;

int main()
{

    int n ,k;
    cin>>n>>k;
    int arr[201];

    for (int i=0;i<2*n+1;i++){
        cin>>arr[i];
    }
    for (int i=1;i<2*n; i+=2){
        if(k>0 && arr[i]-1 >arr[i+1] && arr[i]-1 >arr[i-1]){
            arr[i]--;
            k--;
        }
    }
    for (int i=0 ;i<2*n+1 ; i++){
        cout<<arr[i]<<" ";
    }



    return 0;
}