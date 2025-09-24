//Stephan Kahng
//cosc 1436

#include <iostream>
#include <time.h>
using namespace std;
#include "game.h"



int main()
{
    //step 1 - intro screen in ascii art
    introScreen();
    //step 2 - select secret phrase
    srand(time(NULL));
    
    string phrases[6] = {"dodge", "ferrari", "nissan","lamborghini", "mustang","mclaren"};
    string secretphrase = phrases[rand()%6];
    //step 3 - create guessphrase ---------
    string guessphrase = secretphrase;
    for(int i=0;i<guessphrase.size();i++)
    {
        if(guessphrase[i] != ' ')
            guessphrase[i] = '.';
    }
    //step 4 - declare variables
    int badguesses = 0;
    int location;
    string letter;  //user's guessphrase
    string lettersremaining = "abcdefghijklmnopqrstuvwxyz";
    
    //step 5 - game loop
    while(badguesses<6 && guessphrase!=secretphrase)
    {
        cout<<CLS;
        //step 6 - ascii art needs to change with each value of badguesses
        
        switch(badguesses){
            case(0):
                cout<<"                                      _.-=\"_-         _\n";
                cout<<"                         _.-=\"   _-          | ||\"\"\"\"\"\"\"---._______     __..\n";
                cout<<"             ___.===\"\"\"\"-.______-,,,,,,,,,,,,`-''----\" \"\"\"\"\"       \"\"\"\"\"  __'\n";
                cout<<"      __.--\"\"     __        ,'                   o \\           __        [__|\n";
                cout<<" __-\"\"=======.--\"\"  \"\"--.=================================.--\"\"  \"\"--.=======:\n";
                cout<<"]       [w] : /        \\ : |========================|    : /        \\ :  [w] :\n";
                cout<<"V___________:|          |: |========================|    :|          |:   _-\"\n";
                cout<<" V__________: \\        / :_|=======================/_____: \\        / :__-\"\n";
                cout<<" -----------'  \"-____-\"  `-------------------------------'  \"-____-\"\n";
                break;
            case(1):
                cout<<"||                              _.-=\"_-         _\n";
                cout<<"||                 _.-=\"   _-          | ||\"\"\"\"\"\"\"---._______     __..\n";
                cout<<"||     ___.===\"\"\"\"-.______-,,,,,,,,,,,,`-''----\" \"\"\"\"\"       \"\"\"\"\"  __'\n";
                cout<<"||.--\"\"     __        ,'                   o \\           __        [__|\n";
                cout<<"||=======.--\"\"  \"\"--.=================================.--\"\"  \"\"--.=======:\n";
                cout<<"||[w] : /        \\ : |========================|    : /        \\ :  [w] :\n";
                cout<<"||____:|          |: |========================|    :|          |:   _-\"\n";
                cout<<"||____: \\        / :_|=======================/_____: \\        / :__-\"\n";
                cout<<"||----'  \"-____-\"  `-------------------------------'  \"-____-\"\n";
                break;
            case(2):
                cout<<"||                     _.-=\"_-         _\n";
                cout<<"||        _.-=\"   _-          | ||\"\"\"\"\"\"\"---._______     __..\n";
                cout<<"||===\"\"\"\"-.______-,,,,,,,,,,,,`-''----\" \"\"\"\"\"       \"\"\"\"\"  __'\n";
                cout<<"||   __        ,'                   o \\           __        [__|\n";
                cout<<"||-\"\"  \"\"--.=================================.--\"\"  \"\"--.=======:\n";
                cout<<"||      \\ : |========================|    : /        \\ :  [w] :\n";
                cout<<"||       |: |========================|    :|          |:   _-\"\n";
                cout<<"||       / :_|=======================/_____: \\        / :__-\"\n";
                cout<<"||-____-\"  `-------------------------------'  \"-____-\"\n";
                break;
            case(3):
                cout<<"||            _.-=\"_-         _\n";
                cout<<"||.-=\"   _-          | ||\"\"\"\"\"\"\"---._______     __..\n";
                cout<<"||\"-.______-,,,,,,,,,,,,`-''----\" \"\"\"\"\"       \"\"\"\"\"  __'\n";
                cout<<"||    ,'                   o \\           __        [__|\n";
                cout<<"||\"--.=================================.--\"\"  \"\"--.=======:\n";
                cout<<"||: |========================|    : /        \\ :  [w] :\n";
                cout<<"|| |========================|    :|          |:   _-\"\n";
                cout<<"||:_|=======================/_____: \\        / :__-\"\n";
                cout<<"|| `-------------------------------'  \"-____-\"\n";
                break;
            case(4):
                cout<<"||.-=\"_-         _\n";
                cout<<"||        | ||\"\"\"\"\"\"\"---._______     __..\n";
                cout<<"||,,,,,,,,,,,`-''----\" \"\"\"\"\"       \"\"\"\"\"  __'\n";
                cout<<"||             o \\           __        [__|\n";
                cout<<"||=========================.--\"\"  \"\"--.=======:\n";
                cout<<"||==============|    : /        \\ :  [w] :\n";
                cout<<"||=============|    :|          |:   _-\"\n";
                cout<<"||=============/_____: \\        / :__-\"\n";
                cout<<"||-----------------------'  \"-____-\"\n";
                break;
            case(5):
                cout<<"||   _\n";
                cout<<"||\"\"\"\"\"\"---._______     __..\n";
                cout<<"||----\" \"\"\"\"\"       \"\"\"\"\"  __'\n";
                cout<<"|| \\           __        [__|\n";
                cout<<"||===========.--\"\"  \"\"--.=======:\n";
                cout<<"|||    : /        \\ :  [w] :\n";
                cout<<"|||    :|          |:   _-\"\n";
                cout<<"||/_____: \\        / :__-\"\n";
                cout<<"||-------'  \"-____-\"\n";
                break;
        }
        
        //step 7 - lettersremaining
        cout<<Purple<<"letters remaining: "<<Default<<lettersremaining<<endl;
        cout<<Purple<<"hit points: "<<Default<<60-badguesses*10<<endl;
        
        //step 8 - display guessphrase
        cout<<Purple<<"Here's the phrase to guess: "<<Default<<guessphrase<<endl;
        
        //step 9 - get user's geuss
        cout<<"Enter a letter: ";
        cin>>letter;
        location = lettersremaining.find(letter,0);
        if(location!=-1)
            lettersremaining.replace(location,1," ");
        
        //step 10 search or letter inside secret phrase
        location = secretphrase.find(letter,0);
        if(location==-1)
            badguesses++;
        else
        {
            while(location<secretphrase.size())
            {
                guessphrase.replace(location,1,letter);
                location = secretphrase.find(letter,location+1);
            }
        }
        
    }
    //step 11 - winning and losing screen
    if(guessphrase==secretphrase)
        winningscreen();
    else
        losingscreen();
    
    return 0;
}
