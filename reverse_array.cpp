#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
	const int ARRAY_SIZE = 9;
	int numbers[ARRAY_SIZE];

	srand(static_cast<unsigned int>(time(0)));

	for (int i = 0; i < ARRAY_SIZE; ++i)
	{
		numbers[i] = rand() % 20 + 1;
	}

	cout << "Array before reversing: ";
	for (int i = 0; i < ARRAY_SIZE; ++i)
	{
		cout << numbers[i] << (i < ARRAY_SIZE - 1 ? ", " : "\n");
	}

	for (int left = 0, right = ARRAY_SIZE - 1; left < right; ++left, --right)
	{
		int temp = numbers[left];
		numbers[left] = numbers[right];
		numbers[right] = temp;
	}

	cout << "Array after reversing:  ";
	for (int i = 0; i < ARRAY_SIZE; ++i)
	{
		cout << numbers[i] << (i < ARRAY_SIZE - 1 ? ", " : "\n");
	}

	return 0;
}
