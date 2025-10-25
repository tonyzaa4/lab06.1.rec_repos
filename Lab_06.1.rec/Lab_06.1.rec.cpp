// лабораторна робота 6.1.рек
// Варіант 16

#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* r, const int size, const int Low, const int High, int i)
{
	r[i] = Low + rand() % (High - Low + 1);
	if (i < size - 1)
		Create(r, size, Low, High, i + 1);
}

void Print(int* r, const int size, int i)
{
	cout << setw(4) << r[i];
	if (i < size - 1)
		Print(r, size, i + 1);
	else
		cout << endl;
}

int Count(int* r, const int size)
{
	if (size <= 0)
	{
		return 0;
	}
	int N = Count(r + 1, size - 1);
	if (r[0] > 0 && r[0] % 4 != 0)
	{
		return 1 + N;
	}
	else
	{
		return N;
	}
}

int Sum(int* r, const int size, int i)
{
	if (i < size)
	{
		if (r[i] > 0 && r[i] % 4 != 0)
			return r[i] + Sum(r, size, i + 1);
		else
			return Sum(r, size, i + 1);
	}
	else
		return 0;
}

void Replace(int* r, const int size, int i)
{
	if (i >= size)
	{
		return; // Кінець рекурсії
	}
	if (r[i] > 0 && r[i] % 4 != 0)
	{
		r[i] = 0;
	}
	Replace(r, size, i + 1);
	}
		
int main()
{
	srand((unsigned)time(NULL));

	const int n = 23;
	int r[n];

	int Low = -19;
	int High = 25;

	Create(r, n, Low, High, 0);
	Print(r, n, 0);
	cout << "Sum =" << Sum(r, n, 0) << endl;
	cout << "Count =" << Count(r, n) << endl;
	Replace(r, n, 0);
	Print(r, n, 0); // заміна на 0

	return 0;
}

