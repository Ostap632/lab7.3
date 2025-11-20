#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest732it
{
	TEST_CLASS(UnitTest732it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
            using namespace std;

            void Create(int** a, int rowCount, int colCount, int Low, int High)
            {
                for (int i = 0; i < rowCount; i++)
                    for (int j = 0; j < colCount; j++)
                        a[i][j] = Low + rand() % (High - Low + 1);
            }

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

            void SwapCols(int** a, int c1, int c2, int rowCount)
            {
                for (int i = 0; i < rowCount; i++)
                    swap(a[i][c1], a[i][c2]);
            }

            bool NeedSwap(int** a, int c1, int c2)
            {
                if (a[0][c1] < a[0][c2]) return true;
                if (a[0][c1] > a[0][c2]) return false;
                if (a[1][c1] < a[1][c2]) return true;
                if (a[1][c1] > a[1][c2]) return false;
                if (a[2][c1] > a[2][c2]) return true;
                return false;
            }

            void SortColumns_Iter(int** a, int rowCount, int colCount)
            {
                for (int i = 0; i < colCount - 1; i++)
                    for (int j = 0; j < colCount - i - 1; j++)
                        if (NeedSwap(a, j, j + 1))
                            SwapCols(a, j, j + 1, rowCount);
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
                cout << "Initial matrix:" << endl;
                Print(a, rowCount, colCount);

                SortColumns_Iter(a, rowCount, colCount);
                cout << "Sorted matrix (keys: <- <- ->):" << endl;
                Print(a, rowCount, colCount);

                for (int i = 0; i < rowCount; i++)
                    delete[] a[i];
                delete[] a;
            }

		}
	};
}
