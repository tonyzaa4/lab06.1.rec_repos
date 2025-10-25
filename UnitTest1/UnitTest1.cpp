#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.1.rec/Lab_06.1.rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int size = 10;
			int r[size] = { 1, 2, 3, 4, 8, -1, -4, 0, 5, 25 };
			Assert::AreEqual(5, Count(r, size));

			int expectedSum = 1 + 2 + 3 + 5 + 25;
			Assert::AreEqual(36, Sum(r, size, 0));

			int expectedArray[size] = { 0, 0, 0, 4, 8, -1, -4, 0, 0, 0 };
			Replace(r, size, 0);
			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expectedArray[i], r[i]);
			}
		}
	};
}
