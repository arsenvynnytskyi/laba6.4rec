#include "pch.h"
#include "CppUnitTest.h"
#include "../6.4рек/6.4рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace test64рек
{
	TEST_CLASS(test64рек)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int n = 5;
			double a[n] = { -3, 4, -2, 5, -1 };
			double t = multiplication(a, 0, 4, 1);
			
			Assert::AreEqual(-40.0, t, 1e-9);
			
		}
	};
}
