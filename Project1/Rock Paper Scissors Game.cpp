#include <iostream>  
#include <windows.h> 
using namespace std;
enum enChoiceType
{
    Rock = 1 ,
    Paper = 2,
    Scissors = 3
};
enum enHowWin
{
    Player = 1,
    Computer = 2,
    Draw = 3
};
struct stRoundInfo
{
    int NumberOfRounds; 
    enChoiceType PlayerChoice;
    enChoiceType ComputerChoice;
    enHowWin TheWinner;
};
struct stGameResult
{
    int GameRounds = 0;
    int HowManyPlayerWin = 0;
    int HowManyComputerWin = 0 ;
    int HowManyDraw = 0;
    enHowWin GameWinner;
};
void SetColor(int color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
void PrintHeader()
{
    SetColor(4);
    cout << "\n\n\n\t\t\t\t       Welcome To Rock Paper Scissors Game )_( \n" << endl;
    SetColor(14);
    cout << "\t\t\t\t         I hope you like the game,Enjoy! \n\n\n";
}
int ReadHowManyRounds()
{
    int Number = 0;
    SetColor(15);
    cout << "\n\n\t\t\t\t      How many rounds do you want to play ? ";
    cin >> Number;
    return Number;
}
int GetRandomNumber(int From, int To)
{
    int RandNum = rand() % (To - From + 1) + From;
    return RandNum;
}
enChoiceType ReadPlayerChoice()
{
    int num;
      do
      {
          cout << "\n\n\t\t\t      Your Choice : Rock [1], Paper [2], Scissors [3] : ";
          cin >> num;
          if (num < 1 || num > 3)
          cout << "\n\t\t\t      Invalid choice! Please try again.\n";
      } while (num < 1 || num > 3);

      return (enChoiceType)num;
}
enChoiceType GetComputerChoice()
{
    int num = GetRandomNumber(1, 3);
    return (enChoiceType)num;
}
string PrintTheChoice(enChoiceType ChoiceType)
{
    string Arr[3] = { "Rock","Paper","Scissors" };
    return Arr[ChoiceType - 1];
}
string PrintTheWinner(enHowWin ChoiceType)
{
    string Arr[3] = { "Player","Computer","Draw" };
    return Arr[ChoiceType - 1];
}
enHowWin HowWinTheGame(stGameResult GameResult)
{
    if (GameResult.HowManyComputerWin == GameResult.HowManyPlayerWin)
    {
      return  Draw;
    }
    else if (GameResult.HowManyComputerWin > GameResult.HowManyPlayerWin)
    {
        return  Computer;
    }
    else
    {
        return Player;
    }
}
void PrintRoundInfo(stRoundInfo RoundInfo)
{
    cout << "\n\t\t\t\t   Player Choice :  " << PrintTheChoice(RoundInfo.PlayerChoice) << endl;
    cout << "\n\t\t\t\t   Computer Choice :  " << PrintTheChoice(RoundInfo.ComputerChoice) << endl;
    cout << "\n\t\t\t\t   The Winner :  " << PrintTheWinner(RoundInfo.TheWinner) << endl;

}
enHowWin HowWinTheRound(stRoundInfo RoundInfo)
{
    if (RoundInfo.ComputerChoice == RoundInfo.PlayerChoice)
    {
        return Draw;
    }
    if (RoundInfo.ComputerChoice == Paper && RoundInfo.PlayerChoice == Rock)
    {
        return Computer;
    }
    else if (RoundInfo.ComputerChoice == Rock && RoundInfo.PlayerChoice == Scissors)
    {
        return Computer;
    }
    else if (RoundInfo.ComputerChoice == Scissors && RoundInfo.PlayerChoice == Paper)
    {
        return Computer;
    }
    else
    {
        return Player;
    }
}
void PrintGameResult(stGameResult GameResult)
{
    SetColor(3);
    cout << "\n\n\t\t\t\t ------------------ GameOver $_$ ----------------" << endl;
    cout << "\n\n\t\t\t\t  GameRounds :  " << GameResult.GameRounds << endl;
    cout << "\n\n\t\t\t\t  Player Won Times :  " << GameResult.HowManyPlayerWin<< endl;
    cout << "\n\n\t\t\t\t  Computer Won Times :  " << GameResult.HowManyComputerWin << endl;
    cout << "\n\n\t\t\t\t  Draw Times :  " << GameResult.HowManyDraw << endl;
    cout << "\n\n\t\t\t\t  The Winner :  " << PrintTheWinner(GameResult.GameWinner) << endl;


    SetColor(15);

}
void StartGame()
{
    stRoundInfo RoundInfo;
    stGameResult GameResult;
    RoundInfo.NumberOfRounds = ReadHowManyRounds();
    GameResult.GameRounds = RoundInfo.NumberOfRounds;
    for (int i = 0; i < RoundInfo.NumberOfRounds; i++)
    {
        cout << "\n\n\t\t\t      ---------------------- Round [" << i + 1 << "] ----------------------" << endl;
        RoundInfo.PlayerChoice = ReadPlayerChoice();
        RoundInfo.ComputerChoice = GetComputerChoice();
        RoundInfo.TheWinner = HowWinTheRound(RoundInfo);
        if (RoundInfo.TheWinner == Player)
        {
            GameResult.HowManyPlayerWin++;
        }
        else if (RoundInfo.TheWinner == Computer)
        {
            GameResult.HowManyComputerWin++;
        }
        else
        {
            GameResult.HowManyDraw++;
        }
        PrintRoundInfo(RoundInfo);
    }
    GameResult.GameWinner = HowWinTheGame(GameResult);
    PrintGameResult(GameResult);
}
void Start()
{ 
    char More;
    do
    {
        system("cls");
        PrintHeader();
        StartGame();
        cout << "\n\n\t\t\t\t Do You Want Play Again ? y/n : ";
        cin >> More;
    } while (More== 'Y' || More == 'y');
}
int main() 
{
    srand((unsigned)time(NULL));
    Start();
}