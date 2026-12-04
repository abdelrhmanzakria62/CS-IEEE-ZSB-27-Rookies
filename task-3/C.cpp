#include <iostream>
using namespace std;

int main()
{

    int x;
    cin>>x;
    
    float y;
    cin>>y;

    float answer=0;

        if (x%5==0 && y>=x+0.50){
            answer =(y-x)-0.50;
            cout<<answer;
        }
        else {
            cout<<y;
        }
    
    

    return 0;
}