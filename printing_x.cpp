// Problem Statement

// You will be given an positive odd integer N, you need to print the pattern for it. See sample input and output for understanding the pattern.

// Input Format

// Input will contain only N.
// Constraints

// 1 <= N <= 20 and N is odd.
// Output Format

// Output the pattern.
// Sample Input 0

// 5
// Sample Output 0

// \   /
//  \ /
//   X
//  / \ 
// /   \
// Sample Input 1

// 7
// Sample Output 1

// \     /
//  \   /
//   \ /
//    X
//   / \  
//  /   \ 
// /     \
// Sample Input 2

// 3
// Sample Output 2

// \ /
//  X
// / \
// Sample Input 3

// 1
// Sample Output 3

// X

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    if (n == 1)
    {
        cout << "X";
        return 0;
    }

    int space = 0;
    int spaceInside = n - 2;
    for (int i = 0; i < floor(n / 2); i++)
    {

        for (int j = 0; j < space; j++)
        {
            cout << " ";
        }
        cout << "\\";

        for (int j = 0; j < spaceInside; j++)
        {
            cout << " ";
        }
        cout << "/";

        cout << " " << endl;

        space++;
        spaceInside -= 2;
    }

    for (int i = 0; i < floor(n / 2); i++)
    {
        cout << " ";
    }

    cout << "X" << endl;
    int space2 = floor(n / 2) - 1;
    int spaceInside2 = 1;
    for (int i = 0; i < floor(n / 2); i++)
    {

        for (int j = 0; j < space2; j++)
        {
            cout << " ";
        }
        cout << "/";

        for (int j = 0; j < spaceInside2; j++)
        {
            cout << " ";
        }
        cout << "\\";

        cout << " " << endl;

        space2--;
        spaceInside2 += 2;
    }

    return 0;
}