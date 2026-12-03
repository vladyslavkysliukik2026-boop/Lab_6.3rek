#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6.3rek/Lab_6.3rek.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest63rek
{
	TEST_CLASS(UnitTest63rek)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int const n = 10;
			int a[n] = { 1,3,5,-3,-9,10,3,5,3,-2 };
			int firstOddIndex = FirstOdd(a, n, 0);
			int minOdd = MinOdd(a, n, firstOddIndex + 1, a[firstOddIndex]);
			Assert::AreEqual(minOdd, -9);
		}
	};
}
