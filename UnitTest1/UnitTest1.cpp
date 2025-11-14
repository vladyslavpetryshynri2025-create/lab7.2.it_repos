#include "pch.h"
#include "CppUnitTest.h"
#include "../pr7.2.it/pr7.2.it.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMoveMaxToDiagonal)
        {
            const int n = 4; 
            const int k = n; 

            int** a = new int* [k];
            for (int i = 0; i < k; i++) {
                a[i] = new int[n];
            }

            int** expected = new int* [k];
            for (int i = 0; i < k; i++) {
                expected[i] = new int[n];
            }

            int initialData[k][n] = {
                { 1,  5,  2,  4 }, 
                { 8,  2, 10,  3 }, 
                { 5,  3,  1,  9 }, 
                { 7,  4,  6,  5 }
            };

            int expectedData[k][n] = {
                { 5,  1,  2,  4 }, 
                { 8, 10,  2,  3 },
                { 5,  3,  9,  1 }, 
                { 5,  4,  6,  7 }  
            };

            for (int i = 0; i < k; i++) {
                for (int j = 0; j < n; j++) {
                    a[i][j] = initialData[i][j];
                    expected[i][j] = expectedData[i][j];
                }
            }

            Change(a, k, n);

            for (int i = 0; i < k; i++) {
                for (int j = 0; j < n; j++) {
                    wchar_t msg[100];
                    swprintf_s(msg, L"Помилка в елементі a[%d][%d]", i, j);
                    Assert::AreEqual(expected[i][j], a[i][j], msg);
                }
            }

            for (int i = 0; i < k; i++) {
                delete[] a[i];
            }
            delete[] a;

            for (int i = 0; i < k; i++) {
                delete[] expected[i];
            }
            delete[] expected;
        }
    };
}