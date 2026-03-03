#include <iostream>
#include <string>
#include <windows.h>
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")
using namespace std;

//?                                               Rock - Paper - scissors "Game"                                                           !\\

int RandomNumber (int from , int to)      //? Function to generate a random number
{
    int randNumber = rand() % (to - from + 1) + from;
    return randNumber;
}

int NumberOfRounds ()
{
    int RoundsNumber;

    cout << "How many rounds you want to play? '1 to 10' \n";
    cin >> RoundsNumber;

    return RoundsNumber;
}

enum enYourChoice {Rock=1 , Paper=2 , Scissors=3};

int ComputerChoice ()
{
    int computerchoice;

    computerchoice = RandomNumber(1 , 3);

    return computerchoice;
}


void ChoicesOfComputerAndYou (int &YourChoice, int &c, int &computerchoice)
{


    cout << "\nYour Choice: [1]:Rock , [2]:Paper , [3]:Scissors ? ";
    cin >> c;
    while (c < 1 || c > 3)
    {
        cout << "\nInvalid choice! Please enter [1] Rock, [2] Paper, [3] Scissors: ";
        cin >> c;
    }

    YourChoice = (enYourChoice) c;
    computerchoice = (enYourChoice) ComputerChoice();

}

void RoundResult (int &Player1Score, int &ComputerScore)
{
    int YourChoice, c , computerchoice;

    ChoicesOfComputerAndYou(YourChoice , c , computerchoice);

    cout << "\n\n___________________Round Result___________________\n\n";

    if (YourChoice == computerchoice)
    {
        cout << "Player1  Choice: Rock \n";
        cout << "Computer Choice: Rock \n";
        cout << "Round Winner   : [No Winner] \n";
        system("color 6F");
        Beep(1500, 500); 
    }
    else if (YourChoice == enYourChoice::Rock && computerchoice == enYourChoice::Scissors)
    {
        cout << "Player1  Choice: Rock \n";
        cout << "Computer Choice: Scissors \n";
        cout << "Round Winner   : [Player1] \n";
        system("color 2F");
        Player1Score++;
        PlaySound(TEXT("C:\\Users\\user\\Downloads\\congratulations-you-won.wav"), NULL, SND_FILENAME | SND_ASYNC);
    }
    else if (YourChoice == enYourChoice::Rock && computerchoice == enYourChoice::Paper)
    {
        cout << "Player1  Choice: Rock \n";
        cout << "Computer Choice: Paper \n";
        cout << "Round Winner   : [Computer] \n";
        system("color 4F");
        ComputerScore++;
        PlaySound(TEXT("C:\\Users\\user\\Downloads\\you-lose.wav"), NULL, SND_FILENAME | SND_ASYNC);
    }
    else if (YourChoice == enYourChoice::Paper && computerchoice == enYourChoice::Rock)
    {
        cout << "Player1  Choice: Paper \n";
        cout << "Computer Choice: Rock \n";
        cout << "Round Winner   : [Player1] \n";
        system("color 2F");
        Player1Score++;
        PlaySound(TEXT("C:\\Users\\user\\Downloads\\congratulations-you-won.wav"), NULL, SND_FILENAME | SND_ASYNC);
    }
    else if (YourChoice == enYourChoice::Paper && computerchoice == enYourChoice::Scissors)
    {
        cout << "Player1  Choice: Paper \n";
        cout << "Computer Choice: Scissors \n";
        cout << "Round Winner   : [Computer] \n";
        system("color 4F");
        ComputerScore++;
        PlaySound(TEXT("C:\\Users\\user\\Downloads\\you-lose.wav"), NULL, SND_FILENAME | SND_ASYNC);
    }
    else if (YourChoice == enYourChoice::Scissors && computerchoice == enYourChoice::Rock)
    {
        cout << "Player1  Choice: scissors \n";
        cout << "Computer Choice: Rock \n";
        cout << "Round Winner   : [Computer] \n";
        system("color 4F");
        ComputerScore++;
        PlaySound(TEXT("C:\\Users\\user\\Downloads\\you-lose.wav"), NULL, SND_FILENAME | SND_ASYNC);
    }
    else if (YourChoice == enYourChoice::Scissors && computerchoice == enYourChoice::Paper)
    {
        cout << "Player1  Choice: scissors \n";
        cout << "Computer Choice: Paper \n";
        cout << "Round Winner   : [Player1] \n";
        system("color 2F");
        Player1Score++;
        PlaySound(TEXT("C:\\Users\\user\\Downloads\\congratulations-you-won.wav"), NULL, SND_FILENAME | SND_ASYNC);
    }
 
    cout << "______________________________________________________\n\n";
}


void StartRounds (int RoundsNumber)
{
    int Player1Score = 0, ComputerScore = 0;

    for (int i = 1 ; i <= RoundsNumber ; i++)
    {
        cout << "Round [" << i << "] begins: \n";

        RoundResult(Player1Score , ComputerScore);

    }

    if (Player1Score > ComputerScore)
        {
            cout << " \n";
            cout << "             +++   G a m e     O v e r  +++            \n";
            cout << "_______________________________________________________\n";
            cout << "\n__________________{ Game Results }_____________________\n\n";

            cout <<"Player1 Won Times  : " << Player1Score << "\n";
            cout <<"Computer Won Times : " << ComputerScore << "\n\n";
            cout << "Final Winner      : Player1 \n";
            cout << "_______________________________________________________\n";
        }
        else if (Player1Score < ComputerScore)
        {
            cout << "_______________________________________________________\n";
            cout << "             +++   G a m e     O v e r  +++            \n";
            cout << "_______________________________________________________\n";
            cout << "\n__________________{ Game Results }_____________________\n\n";

            cout <<"Player1 Won Times  : " << Player1Score << "\n";
            cout <<"Computer Won Times : " << ComputerScore << "\n\n";
            cout << "Final Winner      : Computer \n";
            cout << "_______________________________________________________\n";
        }
        else if (Player1Score == ComputerScore)
        {
            cout << "_______________________________________________________\n";
            cout << "             +++   G a m e     O v e r  +++            \n";
            cout << "_______________________________________________________\n";
            cout << "\n__________________{ Game Results }_____________________\n\n";

            cout <<"Player1 Won Times  : " << Player1Score << "\n";
            cout <<"Computer Won Times : " << ComputerScore << "\n\n";
            cout << "Final Winner      : No Winner \n";
            cout << "_______________________________________________________\n";
        }
}

int main ()
{
    srand((unsigned)time(NULL));

    StartRounds(NumberOfRounds());

    cin.ignore();
    cin.get();
}
