#include "pch.h"
#include "CppUnitTest.h"
#include "../PR6.4.rec/lab06_4_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest64
{
	TEST_CLASS(UnitTest64)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int k = 5;
			const double a[k] = { 1.2, 0.0, 3.5, 6.0, -5.5 };
			Assert::AreEqual(3, CountPositive(a, k));
		}
	};
}
