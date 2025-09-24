//Stephan Kahng
//COSC 1436

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream fin("lotto.txt");
    int num;
    int count=0,sum=0;
    int frequency[55];
    
    for(int i=0;i<55;i++){
        frequency[i] = 0;
    }
    
    while(!fin.eof()){
        fin>>num;//read day
        fin>>num;//read month
        fin>>num;//read year
        
        for(int i=1;i<=6;i++){
            fin>>num;
            frequency[num]++;
            count++;
            sum+=num;
        }
    }
    cout<<"Number count: "<<count<<endl;
    cout<<"Sum of numbers: "<<sum<<endl;
    cout<<"Average number: "<<sum/count<<endl;
    //output average
    
    cout<<"Frequency of numbers: \n";
    for(int i=1;i<=54;i++)
        cout<<i<<"\t"<<frequency[i]<<endl;
    fin.close();
    return 0;
}