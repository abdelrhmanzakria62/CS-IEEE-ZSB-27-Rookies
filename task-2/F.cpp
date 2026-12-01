#include <iostream>
using namespace std;

int main()
{

    int h1,h2,h3,w1,w2,w3;
    cin>>h1>>h2>>h3>>w1>>w2>>w3;
    int num_of_solutions =0;

    for (int a=1; a<=28; a++){
        for (int b=1;b<=28; b++){
            for (int c=1; c<=28; c++){
                for (int d=1; d<=28; d++){

                    int e =h1-(a+b);
                    int f =h2-(c+d);
                    int i =w3-(e+f);
                    int g =w1-(a+c);
                    int h =w2-(b+d);
                    
                    if(e>0 && f>0 && i>0 && g>0 && h>0 && g+h+i== h3){
                        num_of_solutions++;
                    }
                }
            }
        }
    }
    cout<<num_of_solutions;

    return 0;
}