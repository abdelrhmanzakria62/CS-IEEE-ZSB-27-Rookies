#include <iostream>
using namespace std;

int main() {
    int x,n;
    cin>>x>>n;

    int w[101];
    for (int i=1;i<=n;i++) {
        cin>>w[i];
    }

    int attached[101]={};
    int Q;
    cin>>Q;

    for (int i=0;i<Q;i++) {
        int p;
        cin>> p;

        if (attached[p]==0) {
            x +=w[p];
            attached[p]= 1;
        }
        else{
            x -=w[p];
            attached[p]= 0;
        }
        cout << x<<endl;
    }

    return 0;
}
