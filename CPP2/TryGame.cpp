#include <iostream>
#define LIGHT_BLUE "\033[1;92m"
#define RESET_COLOR "\033[0m"

using namespace std;

class Players
{
public:
    int DBoard[3][3];
    void Work();
    Players();
    int res = 1;
};

Players::Players()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            DBoard[i][j] = 0;
        }
    }
}

bool checkWin(int DBoard[3][3], int player)
{
    bool c1 = (DBoard[0][0] == DBoard[0][1] && DBoard[0][0] == DBoard[0][2] && DBoard[0][0] == player);
    bool c2 = (DBoard[0][0] == DBoard[1][0] && DBoard[0][0] == DBoard[2][0] && DBoard[0][0] == player);
    bool c3 = (DBoard[0][0] == DBoard[1][1] && DBoard[0][0] == DBoard[2][2] && DBoard[0][0] == player);
    bool c4 = (DBoard[0][2] == DBoard[1][1] && DBoard[0][2] == DBoard[2][0] && DBoard[0][2] == player);
    bool c5 = (DBoard[1][0] == DBoard[1][1] && DBoard[1][0] == DBoard[1][2] && DBoard[1][0] == player);
    bool c6 = (DBoard[2][0] == DBoard[2][1] && DBoard[2][0] == DBoard[2][2] && DBoard[2][0] == player);
    bool c7 = (DBoard[0][1] == DBoard[1][1] && DBoard[0][1] == DBoard[2][1] && DBoard[0][1] == player);
    bool c8 = (DBoard[0][2] == DBoard[1][2] && DBoard[0][2] == DBoard[2][2] && DBoard[0][2] == player);
    return (c1 || c2 || c3 || c4 || c5 || c6 || c7 || c8);
}

void Players::Work()
{
    while (res == 1)
    {
        // PLAYER - 1
        cout << LIGHT_BLUE << "PLAYER - 1 " << RESET_COLOR << endl;
        cout << LIGHT_BLUE << "ALERT : Enter the First Number as Row Number and Again Enter a Number as Column Number. (MAX:3,MIN:1)" << RESET_COLOR << endl;

        // Check whether it is free or not
        int r, c, r_, c_;
        cin >> r_ >> c_;

        // Check if the Entered Number within Parameter or not.
        if (r_ <= 3 && c_ <= 3 && r_ >= 1 && c_ >= 1)
        {
            // Reduced each value and stored in another.
            r = r_ - 1, c = c_ - 1;

            // Check if the location is already filled
            if (DBoard[r][c] != 0)
            {
                cout << "Already The Location is Full." << endl;
                continue;
            }

            DBoard[r][c] = 1;

            // Check if Player 1 wins
            if (checkWin(DBoard, 1))
            {
                cout << "PLAYER-1 Wins." << endl;
                res = 0;
                break;
            }
        }
        else
        {
            cout << "Enter Number between 1 - 3" << endl;
            continue;
        }

        // PLAYER - 2
        cout << LIGHT_BLUE << "PLAYER - 2 " << RESET_COLOR << endl;
        cout << LIGHT_BLUE << "ALERT : Enter the First Number as Row Number and Again Enter a Number as Column Number. (MAX:3,MIN:1)" << RESET_COLOR << endl;

        // Check whether it is free or not
        int a, s, a_, s_;
        cin >> a_ >> s_;

        // Check if the Entered Number within Parameter or not.
        if (a_ <= 3 && s_ <= 3 && a_ >= 1 && s_ >= 1)
        {
            // Reduced each value and stored in another.
            a = a_ - 1, s = s_ - 1;

            // Check if the location is already filled
            if (DBoard[a][s] != 0)
            {
                cout << "Already The Location is Full ." << endl;
                continue;
            }

            DBoard[a][s] = 2;

            // Check if Player 2 wins
            if (checkWin(DBoard, 2))
            {
                cout << "PLAYER-2 Wins." << endl;
                res = 0;
                break;
            }
        }
        else
        {
            cout << "Enter Number between 1 - 3" << endl;
            continue;
        }
    }
}

int main()
{
    Players P;
    P.Work();
    return 0;
}