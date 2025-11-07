#include <iostream>  
#include <windows.h> 
using namespace std;
enum enOpType
{
    Add = 1,
    Sub = 2,
    Multi = 3,
    Div = 4,
    OpMix
};
enum enQuestionLevel
{
    Eazy = 1,
    Med = 2,
    Hard = 3,
    Mix = 4
};
struct stQuestiondInfo
{
    int NumberOfQuestions; 
    int Number1 = 0;
    int Number2 = 0;
    int RightAnswer;
    int PlayerAnswer;
    enOpType Type;
};
struct stQuizz
{
    stQuestiondInfo QuestionInfo;
    enQuestionLevel QuestionLevel;
    enOpType QuestionType;
    int NumberOfRightAnswers =0 ;
    int NumberOfWrongAnswers =0;

};
void SetColor(int color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
void PrintHeader()
{
    SetColor(4);
    cout << "\n\n\n\t\t\t\t            Welcome To My Math Game )_( \n" << endl;
    SetColor(14);
    cout << "\t\t\t\t         I hope you like the game,Enjoy! \n\n\n";
}
int ReadHowManyQuestions()
{
    int Number = 0;
    SetColor(15);
    cout << "\n\n\t\t\t\t      How many Question do you want to Answer ? ";
    cin >> Number;
    return Number;
}
int GetRandomNumber(int From, int To)
{
    int RandNum = rand() % (To - From + 1) + From;
    return RandNum;
}
enOpType ReadOpType() {

    short Optype = 0;
    do
    {
        cout << "\n\n\t\t\t     Enter Operation Type [1] Add, [2] Sub, [3] Mul, [4] Div, [5] Mix ? ";
        cin >> Optype;
    } while (Optype>5 || Optype <1);
    return enOpType(Optype);

}
enQuestionLevel ReadQuestionsLevel() {

    short Questions = 0;
    do
    {

    cout << "\n\n\n\t\t\t     Enter Question Level [1] Easy, [2] Med, [3] Hard, [4] Mix ? ";
    cin >> Questions;

    } while (Questions>4||Questions<1);
    return enQuestionLevel(Questions);

}
string PrintQuestionType(enOpType Op)
{
    string Arr[5] = { "+","-","*","/","MixOP"};
    return Arr[Op-1];
}
string PrintQuestionLevel(enQuestionLevel Ques)
{
    string Arr[4] = { "Eazy","Med","Hard","Mix" };
    return Arr[Ques - 1];
}

void PrintGameResult(stQuizz GameResult)
{
    SetColor(3);
    cout << "\n\n\n\n\n\n\n\n\n\n\n";
    if (GameResult.NumberOfRightAnswers >= GameResult.NumberOfWrongAnswers)
    {
        cout << "\n\n\t\t\t\t ------------------ Final Result Is Pass ----------------" << endl;
    }
    else
    {
        cout << "\n\n\t\t\t\t ------------------ Final Result Is Fail ----------------" << endl;

    }
    cout << "\n\n\t\t\t\t  Number Of Question :  " << GameResult.QuestionInfo.NumberOfQuestions << endl;
    cout << "\n\n\t\t\t\t  Question Level :  " << PrintQuestionLevel( GameResult.QuestionLevel)<< endl;
    cout << "\n\n\t\t\t\t  Operation Type :  " << PrintQuestionType( GameResult.QuestionType)<< endl;
    cout << "\n\n\t\t\t\t  Number Of Right Answers :  " << GameResult.NumberOfRightAnswers << endl;
    cout << "\n\n\t\t\t\t  Number Of Wrong Answers :  " << GameResult.NumberOfWrongAnswers << endl;
    
    SetColor(15);
      
}
void ReadInfo(stQuizz& Quizz)
{
    Quizz.QuestionInfo.NumberOfQuestions =  ReadHowManyQuestions();
    Quizz.QuestionLevel =  ReadQuestionsLevel();
    Quizz.QuestionType =  ReadOpType();
}
int SimpleCalculator(int Number1, int Number2, enOpType OpType)
{
    switch (OpType)
    {
    case enOpType::Add:
        return Number1 + Number2;
    case enOpType::Sub:
        return Number1 - Number2;
    case enOpType::Multi:
        return Number1 * Number2;
    case enOpType::Div:
        return (Number2 != 0) ? (Number1 / Number2) : 0;
    default:
        return Number1 + Number2;
    }
}
void GetRandomQuestion(stQuizz& Quizz)
{
    enQuestionLevel ThisQuestionLevel = Quizz.QuestionLevel;
    enOpType ThisQuestionType = Quizz.QuestionType;

    if (Quizz.QuestionLevel == Mix)
        ThisQuestionLevel = (enQuestionLevel)GetRandomNumber(1, 3);

    if (Quizz.QuestionType == OpMix)
        ThisQuestionType = (enOpType)GetRandomNumber(1, 4);

    switch (ThisQuestionLevel)
    {
    case Eazy:
        Quizz.QuestionInfo.Number1 = GetRandomNumber(1, 10);
        Quizz.QuestionInfo.Number2 = GetRandomNumber(1, 10);
        break;
    case Med:
        Quizz.QuestionInfo.Number1 = GetRandomNumber(10, 100);
        Quizz.QuestionInfo.Number2 = GetRandomNumber(10, 100);
        break;
    case Hard:
        Quizz.QuestionInfo.Number1 = GetRandomNumber(100, 500);
        Quizz.QuestionInfo.Number2 = GetRandomNumber(100, 500);
        break;
    }

    Quizz.QuestionInfo.RightAnswer = SimpleCalculator(
        Quizz.QuestionInfo.Number1,
        Quizz.QuestionInfo.Number2,
        ThisQuestionType
    );
    Quizz.QuestionInfo.Type = ThisQuestionType;
}
void AskTheQuestions(stQuizz & Quizz)
{
    for (int i = 0; i < Quizz.QuestionInfo.NumberOfQuestions; i++)
    {
        GetRandomQuestion(Quizz);
        cout << "\n\t\t\t\t  Question [" << i + 1 << "/" << Quizz.QuestionInfo.NumberOfQuestions << "]";
        cout << "\n\t\t\t\t  " << Quizz.QuestionInfo.Number1 << endl;
        cout << "\t\t\t\t  " << PrintQuestionType(Quizz.QuestionInfo.Type) << endl;
        cout << "\t\t\t\t  " << Quizz.QuestionInfo.Number2 << endl;
        cout << "\t\t\t\t  --------------- : ? ";
        cin >> Quizz.QuestionInfo.PlayerAnswer;
        if (Quizz.QuestionInfo.PlayerAnswer == Quizz.QuestionInfo.RightAnswer)
        { 
        
         Quizz.NumberOfRightAnswers++;
        cout << "\n\n\t\t\t\t  Rigth Answer " << endl;
        system("color 2F");
        }
    
        else
        {
            Quizz.NumberOfWrongAnswers++;
            cout << "\n\n\t\t\t\t  Wrong  " << endl;
            cout << "\n\n\t\t\t\t  The Right Answer IS :  " << Quizz.QuestionInfo.RightAnswer << endl;
            system("color 4F");
        }


    }
}
void StartGame()
{
    stQuizz Quizz;
    ReadInfo(Quizz);
    AskTheQuestions(Quizz);
    PrintGameResult(Quizz);
}
void Start()
{ 
    char More;
    do
    {
        system("cls");
        PrintHeader();
        StartGame();
        cout << "\n\n\n\n\n\n\n\n\n\n\t\t\t\t Do You Want Play Again ? y/n : ";
        cin >> More;
    } while (More== 'Y' || More == 'y');
}
int main() 
{
    srand((unsigned)time(NULL));
    Start();
}