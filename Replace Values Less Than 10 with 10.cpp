#include <iostream>
using namespace std;

void replace_less(int num[], int size);

int main()
{
	const int size = 5;
	int num[size] = { 5, 12, 8, 20, 3 };

	replace_less(num, size);

	return 0;
}

void replace_less(int num[], int size)
{
	for (int index = 0; index < size; index++)
	{
		if (num[index] < 10)
		{
			num[index] = 10;
		}

		cout << num[index] << " ";
	}

}
