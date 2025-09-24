//Stephan Kahng
//COSC 1436

#include <iostream>
#include <time.h>
using namespace std;

int main()
{
    //cout<< time(NULL) << endl; //number seconds since 1/1/1970
    
    srand(time(NULL)); // seed rng with the current time
    
    int n1,n2,n3,n4,n5,n6;
    n1 = rand()%50+1;
    
    n2 = rand()%50+1;
    while(n2==n1)
    {
        n2 = rand()%50+1;
    }
    
    n3 = rand()%50+1;
    while(n3==n1||n3==n2)
    {
        n3 = rand()%50+1;
    }
    
    n4 = rand()%50+1;
    while(n4==n1||n4==n2||n4==n3)
    {
        n4 = rand()%50+1;
    }
    
    n5 = rand()%50+1;
    while(n5==n1||n5==n2||n5==n3||n5==n4)
    {
        n5 = rand()%50+1;
    }
    
    n6 = rand()%50+1;
    while(n6==n1||n6==n2||n6==n3||n6==n4||n6==n5)
    {
        n6 = rand()%50+1;
    }
    
    cout<<"Here's your quick pick: "<<n1<<", "<<n2<<", "<<n3<<", "<<n4<<", "<<n5<<", "<<n6<<endl;
    int r = rand()%5+1;
    switch(r){
        case(1):
            cout<<"Don't gamble bro\n";
            break;
        case(2):
            cout<<"The house always wins\n";
            break;
        case(3):
            cout<<"You're more likely to get struck by lightning\n";
            break;
        case(4):
            cout<<"Face the consequences\n";
            break;
        case(5):
            cout<<"It's not worth the risk\n";
            break;
    }
    
    return 0;
}