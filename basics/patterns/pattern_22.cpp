#include <iostream>
using namespace std;

void pattern22(int n)
{

    int k = (2 * n) - 1;
    int matrix[k][k];

    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            matrix[i][j] = 0;
        }
    }

    int s_i = 0, e_i = ((2 * n) - 2), s_j = 0, e_j = ((2 * n) - 2);

    while (s_i <= e_i && s_j <= e_j)
    {
        for (int i = s_j; i <= e_j; i++)
        {
            matrix[s_i][i] = n;
        }

        s_i++;

        for (int i = s_i; i <= e_i; i++)
        {
            matrix[i][e_j] = n;
        }

        e_j--;

        for (int i = e_j; i >= s_j; i--)
        {
            matrix[e_i][i] = n;
        }

        e_i--;

        for (int i = e_i; i >= s_i; i--)
        {
            matrix[i][s_j] = n;
        }

        s_j++;

        n--;
    }

    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
};

int main()
{
    int n;
    cin >> n;
    pattern22(n);
}
