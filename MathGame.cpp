#include <iostream>
#include <chrono>
#include <thread>
using namespace std;

enum  enQuestionsLVL { Easy = 1, Med = 2, Hard = 3, Mix=4 };
enum enTypeOfOperation { Add = 1, Sub = 2, Mul = 3, Div = 4, Mixx=5 };


int ReadNumber() {
    int number;
    do {
        cin >> number;



    } while (number > 4 || number < 1);
    return number;


}

int NumberOfRound() {
    int round;
    cout << "How many questions do you want to answer?";
    
    cin >> round;
    cout << endl;

    return round;
}

int QuestionsLevel() {
    int num;
    do {

        cout << "Enter Questions Level: [1] Easy, [2] Med, [3] Hard, [4] Mix ? ";

        num= ReadNumber();
      


    } while (num > 4 || num < 1);
   return num;


}

int OperationType() {
    int num;
    do {

   cout << "Enter Operation Type: [1] Add, [2] Sub, [3] Mult, [4] Div, [5] Mix ? ";
   num = ReadNumber();

    }while (num > 4 || num < 1);
    return num;
}

int RandomNumber(int from, int to) {
    int number = rand() % (to - from + 1) + from;
    return number;
}



int AdditionQuestions(int LvL) {
    int answer;
    int number1, number2;
   
    if (LvL == 1) {
        number1 = RandomNumber(1, 10);
        number2 = RandomNumber(1, 10);
        cout << number1 << " + " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 + number2) {
            cout << "True";
            system("color 2F");
        }
        else {
            cout << "False";
            system("color 4F");
            
        }


    }
    else if (LvL == 2) {
        number1 = RandomNumber(25, 50);
        number2 = RandomNumber(25, 50);
        cout << number1 << " + " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 + number2) {
            cout << "True";
            system("color 2F");
        }
        else {
            cout << "False";
            system("color 4F");

        }
    }
    else if (LvL == 3) {
        number1 = RandomNumber(50, 100);
        number2 = RandomNumber(50, 100);
        cout << number1 << " + " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 + number2) {
            cout << "True";
            system("color 2F");
        }
        else {
            cout << "False";
            system("color 4F");

        }

    }
    else if (LvL == 4) {
        
        number1 = RandomNumber(1, 100);
        number2 = RandomNumber(1, 100);
        cout << number1 << " + " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 + number2) {
            cout << "True";
            system("color 2F");
        }
        else {
            cout << "False";
            system("color 4F");

        }

    }

    return 0;

}
int SubstractionQuestions(int LvL)
{
    int answer;
    int number1, number2;
    int True = 0;
    int False = 0;
    if (LvL == 1) {
        number1 = RandomNumber(1, 10);
        number2 = RandomNumber(1, 10);
        cout << number1 << " - " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 - number2) {
            cout << "True";
            system("color 2F");
            True++;
        }
        else {
            cout << "False";
            system("color 4F");
            False++;
        }


    }
    else if (LvL == 2) {
        number1 = RandomNumber(1, 10);
        number2 = RandomNumber(1, 10);
        cout << number1 << " - " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 - number2) {
            cout << "True";
            system("color 2F");
            True++;
        }
        else {
            cout << "False";
            system("color 4F");
            False++;
        }


    }
    else if (LvL == 3) {
        number1 = RandomNumber(25, 50);
        number2 = RandomNumber(25, 50);
        cout << number1 << " - " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 - number2) {
            cout << "True";
            system("color 2F");
            True++;

        }
        else {
            cout << "False";
            system("color 4F");
            False++;

        }


    }
    else if (LvL == 4) {
        number1 = RandomNumber(1, 100);
        number2 = RandomNumber(1, 100);
        cout << number1 << " - " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 - number2) {
            cout << "True";
            system("color 2F");
            True++;

        }
        else {
            cout << "False";
            system("color 4F");
            False++;

        }


    }
    
    return 0;
}
int MultiplationQuestions(int LvL) {
    int answer;
    int number1, number2;
     if (LvL == 1) {
        number1 = RandomNumber(2, 5);
        number2 = RandomNumber(2, 5);
        cout << number1 << " * " << number2 << " = ? ";
        cin >> answer;
        if (answer == number1 * number2) {
            cout << "True";
            system("color 2F");
        }
        else {
            cout << "False";
            system("color 4F");

        }


    }
     else if (LvL == 2) {
         number1 = RandomNumber(5, 10);
         number2 = RandomNumber(5, 10);
         cout << number1 << " * " << number2 << " = ? ";
         cin >> answer;
         if (answer == number1 * number2) {
             cout << "True";
             system("color 2F");
         }
         else {
             cout << "False";
             system("color 4F");

         }


     }
     else if (LvL == 3) {
         number1 = RandomNumber(9, 15);
         number2 = RandomNumber(9, 15);
         cout << number1 << " * " << number2 << " = ? ";
         cin >> answer;
         if (answer == number1 * number2) {
             cout << "True";
             system("color 2F");
         }
         else {
             cout << "False";
             system("color 4F");

         }


     }
     else if (LvL == 4) {
         number1 = RandomNumber(2, 20);
         number2 = RandomNumber(2, 20);
         cout << number1 << " * " << number2 << " = ? ";
         cin >> answer;
         if (answer == number1 * number2) {
             cout << "True";
             system("color 2F");
         }
         else {
             cout << "False";
             system("color 4F");

         }


     }
     return 0;
}
int DivisionQuestion(int LvL) {
    int answer;
    int number1, number2;
      if (LvL == 1) {
         number1 = RandomNumber(1, 10);
         number2 = RandomNumber(1, 10);
         cout << number1 << " / " << number2 << " = ? ";
         cin >> answer;
         if (answer == number1 / number2) {
             cout << "True";
             system("color 2F");
         }
         else {
             cout << "False";
             system("color 4F");

         }


     }
      else if (LvL == 2) {
          number1 = RandomNumber(1, 20);
          number2 = RandomNumber(1, 20);
          cout << number1 << " / " << number2 << " = ? ";
          cin >> answer;
          if (answer == number1 / number2) {
              cout << "True";
              system("color 2F");
          }
          else {
              cout << "False";
              system("color 4F");

          }


      }
      else if (LvL == 3) {
          number1 = RandomNumber(1, 50);
          number2 = RandomNumber(1, 50);
          cout << number1 << " / " << number2 << " = ? ";
          cin >> answer;
          if (answer == number1 / number2) {
              cout << "True";
              system("color 2F");
          }
          else {
              cout << "False";
              system("color 4F");

          }


      }
      else if (LvL == 4) {
          number1 = RandomNumber(1, 100);
          number2 = RandomNumber(1, 100);
          cout << number1 << " / " << number2 << " = ? ";
          cin >> answer;
          if (answer == number1 / number2) {
              cout << "True";
              system("color 2F");
          }
          else {
              cout << "False";
              system("color 4F");

          }


      }
      return 0;
}
int MixQuestions(int LvL) {
    int answer;
    int Random = RandomNumber(1, 4);
    if (Random == 1) {
        AdditionQuestions(4);
    }
    else if (Random == 2) {
        AdditionQuestions(4);
    }
    else if (Random == 3) {
        AdditionQuestions(4);
    }
    else if (Random == 4) {
        AdditionQuestions(4);
    }
    return 0;
}


void StartGame() {
    int Number_Of_Question_LVL = QuestionsLevel();
    int Number_Of_Operation_Type = OperationType();
    if (Number_Of_Operation_Type == 1) {
        AdditionQuestions(Number_Of_Question_LVL);
    }
    else if (Number_Of_Operation_Type == 2) {
        SubstractionQuestions(Number_Of_Question_LVL);
    }
    else if (Number_Of_Operation_Type == 3) {
        MultiplationQuestions(Number_Of_Question_LVL);
    }
    else if (Number_Of_Operation_Type == 4) {
        DivisionQuestion(Number_Of_Question_LVL);
    }
    else {
        MixQuestions(Number_Of_Question_LVL);
    }

}

void NumberOfGames(int round) {
    for (int i = 0; i < round; i++) {
        StartGame();

        cout << endl;
    }
    
}

int main() {
    srand((unsigned)time(NULL));
    int round=  NumberOfRound();
    NumberOfGames(round);


}
