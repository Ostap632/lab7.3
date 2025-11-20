#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest731it
{
	TEST_CLASS(UnitTest731it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <climits>
            using namespace std;

            // Створення матриці
            void Create(int** a, int rowCount, int colCount, int Low, int High)
            {
                for (int i = 0; i < rowCount; i++)
                    for (int j = 0; j < colCount; j++)
                        a[i][j] = Low + rand() % (High - Low + 1);
            }

            // Виведення матриці
            void Print(int** a, int rowCount, int colCount)
            {
                cout << endl;
                for (int i = 0; i < rowCount; i++)
                {
                    for (int j = 0; j < colCount; j++)
                        cout << setw(5) << a[i][j];
                    cout << endl;
                }
                cout << endl;
            }

            // Завдання 1: мінімальний серед максимумів у непарних стовпцях (ітераційно)
            int FindMinOfMax_Iter(int** a, int rowCount, int colCount)
            {
                int result = INT_MAX;
                for (int j = 0; j < colCount; j += 2)
                {
                    int maxVal = a[0][j];
                    for (int i = 1; i < rowCount; i++)
                        if (a[i][j] > maxVal)
                            maxVal = a[i][j];
                    if (maxVal < result)
                        result = maxVal;
                }
                return result;
            }

            int main()
            {
                srand(time(NULL));
                int rowCount = 5, colCount = 9;
                int Low = 7, High = 65;

                int** a = new int* [rowCount];
                for (int i = 0; i < rowCount; i++)
                    a[i] = new int[colCount];

                Create(a, rowCount, colCount, Low, High);
                cout << "Matrix:" << endl;
                Print(a, rowCount, colCount);

                cout << "Min of maxima on odd columns = "
                    << FindMinOfMax_Iter(a, rowCount, colCount) << endl;

                for (int i = 0; i < rowCount; i++)
                    delete[] a[i];
                delete[] a;
            }
		}
	};
}
