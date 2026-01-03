#include<iostream>
#include<iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void guessGame (int start, int end)
{
    int random_num = rand() % (end - start + 1) + start;
    int user_input = -1;
    int tries = 0;
    
    while (user_input != random_num)
    {
        cout<<"Enter a guess number: ";
        cin>>user_input;
        tries++;

        if (user_input < random_num)
        {
            cout<<"Your Guessed Number Is Less Than My Number."<<endl;
        }
        else if (user_input > random_num)
        {
            cout<<"Your Guessed Number Is Greater Than My Number."<<endl;
        }
        
        
    }
    cout<<"Congrats! You entered the correct number."<<endl;
    cout<<"You entered correct number in "<<tries<<" tries!"<<endl;
    cout<<"The Number Was "<<random_num<<"."<<endl;
}

int main(){

    srand(time(0));
    int start , end;

    cout<<"Enter starting range: ";
    cin>>start;
    cout<<"Enter a ending range: ";
    cin>>end;

    guessGame (start, end);

    

return 0;
}