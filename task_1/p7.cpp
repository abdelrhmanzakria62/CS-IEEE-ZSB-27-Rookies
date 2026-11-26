#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int h , w;
    cin>>h>>w;

    int r1,r2,c1,c2;
    int counter=0;
    for (int i=0;i<h ; i++){
        string s;
        cin>>s;
        for (int j=0;j<w;j++){
            if (s[j]=='o'){
                counter++;
            
            if (counter==1){
                r1=i;
                c1=j;
            }
            else if (counter==2){
                r2=i;
                c2=j;
            }

           } 

        }
    }

        cout<<abs(r1-r2)+abs(c1-c2)<<endl;

    return 0;
}