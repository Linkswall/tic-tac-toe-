#include <iostream>
#include <ctime>

void makeBord(char *spaces);
void PlayerMove(char* spaces, char player);
void computerMove(char* spaces, char computer);
bool checkWiner(char* spaces, char player, char computer);
bool checkTie(char* spaces);



int main() {
    
    char spaces[9] = { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', };
    char player = 'X';
    char computer = 'O';
    bool running = true;

    makeBord(spaces);

    while(running == true){
        PlayerMove(spaces, player);
        

        if (checkWiner(spaces, player, computer)) {

            makeBord(spaces);
            std::cout << "Winner!! \n";

            running = false;

            break;
        }
        else if (checkTie(spaces)) {

            makeBord(spaces);

            std::cout << "it is a tie! \n";

            running = false;

            break;


        }

        
        computerMove(spaces, computer);
        makeBord(spaces);

        if (checkWiner(spaces, player, computer)) {

            std::cout << "Winner!! \n";

            running = false;
            
            break;
        }
        else if (checkTie(spaces)) {

            std::cout << "it is a tie! \n";

            running = false;

            break;


        }


    }

    return 0;
}


void makeBord(char* spaces){
    std::cout <<'\n';
    std::cout << "     |     |     " << '\n';
    std::cout << " " << spaces[0] << "   |  " << spaces[1] << "  |  " << spaces[2] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << " " << spaces[3] << "   |  " << spaces[4] << "  |  " << spaces[5] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << " " << spaces[6] << "   |  " << spaces[7] << "  |  " << spaces[8] << "  " << '\n';
    std::cout << '\n';
}

void PlayerMove(char* spaces, char player) {
    int number;
    do {
        std::cout << "give number (1-9)" << '\n';
        std::cin >> number;

        if (number < 1 || number > 9) {
            std::cout << "invalid. choose 1-9\n";
            continue;
        }

        number--;

        if (spaces[number] == ' ') {
            spaces[number] = player;
            break;
        }
        else {
            std::cout << "spot taken\n";
        }

    } while (true);
}


void computerMove(char* spaces, char computer) {
    int number;
    srand(time(0));

    while (true) {
        
        number = rand() % 9;

        if (spaces[number] == ' ') {
            std::cout << 'a';
            spaces[number] = computer;
            break;
        }

    }


}
bool checkWiner(char* spaces, char player, char computer) {

    if (spaces[0] != ' ' && spaces[0] == spaces[1] && spaces[1] == spaces[2]) {

        spaces[0] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }
    else if (spaces[3] != ' ' && spaces[3] == spaces[4] && spaces[5] == spaces[2]) {

        spaces[3] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }

    else if (spaces[6] != ' ' && spaces[6] == spaces[7] && spaces[7] == spaces[8]) {

        spaces[6] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }

    else if (spaces[0] != ' ' && spaces[0] == spaces[3] && spaces[3] == spaces[6]) {

        spaces[0] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }
    else if (spaces[1] != ' ' && spaces[1] == spaces[4] && spaces[4] == spaces[7]) {

        spaces[1] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }

    else if (spaces[2] != ' ' && spaces[2] == spaces[5] && spaces[5] == spaces[8]) {

        spaces[3] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }

    else if (spaces[0] != ' ' && spaces[0] == spaces[4] && spaces[4] == spaces[8]) {

        spaces[0] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }

    else if (spaces[2] != ' ' && spaces[2] == spaces[4] && spaces[4] == spaces[6]) {

        spaces[2] == player ? std::cout << "you are the " : std::cout << "you are NOT the ";

        
    }

    else {

        return false;
    }





    return true;
}
bool checkTie(char* spaces) {

    for (int i = 0; i < 9; i++)
        if (spaces[i] == ' ')
            return false;
    return true;
   
}