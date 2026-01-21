#include <iostream>
using namespace std;

void found(int num[], int size, int search);

int main()
{
    const int size = 5;
    int num[size] = { 4,7,9,12,15 };
    int search;

    cout << "Enter the number: ";
    cin >> search;

    found(num, size, search);

    return 0;
}

void found(int num[], int size, int search)
{
    bool here = false;

    for (int index = 0; index < size; index++)
    {
        if (num[index] == search)
        {
            here = true;
        }
    }
    if (here)
    {
        cout << "Found\n";
    }
    else
    {
        cout << "Not Found\n";
    }
}
