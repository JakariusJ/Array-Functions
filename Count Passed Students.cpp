#include <iostream>
using namespace std;

void passed(int marks[], int size);

int main()
{
    const int size = 5;
    int marks[size] = { 35, 78, 40, 22, 90 };

    passed(marks, size);

    return 0;

}

void passed(int marks[], int size)
{
    int pass = 0;

    for (int index = 0; index < size; index++)
    {
        if (marks[index] >= 40)
        {
            pass++;
        }
    }

    cout << "Number of passed students: " << pass << endl;
}

