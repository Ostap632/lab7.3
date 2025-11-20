#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest731rec
{
	TEST_CLASS(UnitTest731rec)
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

            // Рекурсивний пошук максимуму у стовпці
            int MaxInColumnRec(int** a, int row, int col, int rowCount)
            {
                if (row == rowCount - 1) return a[row][col];
                int m = MaxInColumnRec(a, row + 1, col, rowCount);
                return (a[row][col] > m ? a[row][col] : m);
            }

            // Рекурсивний пошук мінімального серед максимумів
            int FindMinRec(int** a, int col, int rowCount, int colCount)
            {
                if (col >= colCount) return INT_MAX;
                int maxCol = MaxInColumnRec(a, 0, col, rowCount);
                int next = FindMinRec(a, col + 2, rowCount, colCount);
                return (maxCol < next ? maxCol : next);
            }

            int FindMinOfMax_Rec(int** a, int rowCount, int colCount)
            {
                int res = FindMinRec(a, 0, rowCount, colCount);
                return (res == INT_MAX ? INT_MIN : res);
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
                    << FindMinOfMax_Rec(a, rowCount, colCount) << endl;

                for (int i = 0; i < rowCount; i++)
                    delete[] a[i];
                delete[] a;
            }
		}
	};
}
