// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main()
{
    // Write C++ code here
    int i = 0;
    int countp1 = 0;
    int countp2 = 0;

    while (i < 5)
    {
        char p1;
        cin >> p1;
        char p2;
        cin >> p2;
        if (p1 == 'r' && p2 == 's')
        {
            cout << "P1 Win\n";
            countp1++;
        }
        else if (p1 == 'p' && p2 == 'r')
        {
            cout << "P1 Win\n";
            countp1++;
        }
        else if (p1 == 's' && p2 == 'p')
        {
            cout << "P1 Win\n";
            countp1++;
        }
        else if (p1 == 'r' && p2 == 'p')
        {
            cout << "P2 Win\n";
            countp2++;
        }
        else if (p1 == 'p' && p2 == 's')
        {
            cout << "P2 Win\n";
            countp2++;
        }
        else if (p1 == 's' && p2 == 'r')
        {
            cout << "P2 Win\n";
            countp2++;
        }
        else if (p1 == p2)
        {
            cout << "Tie\n";
        }
        else
        {
            cout << "Invalid Input!\n";
        }
        i++;
    }
    if (countp1 > countp2)
    {
        cout << "P1 Wins\n";
    }
    else if (countp1 == countp2)
    {
        cout << "Tie\n";
    }
    else
    {
        cout << "P2 Wins\n";
    }
    return 0;
}