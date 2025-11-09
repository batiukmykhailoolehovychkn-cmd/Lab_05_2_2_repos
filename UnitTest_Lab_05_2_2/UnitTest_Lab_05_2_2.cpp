#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_2_2/Lab_05_2_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab0522
{
	TEST_CLASS(UnitTestLab0522)
	{
	public:
		TEST_METHOD(TestMethod1)
		{
			const double x = 2.0;
			const double eps = 0.0001;

			const int expected_n = 5;
			const double expected_s = 1.107156;
			const double tolerance = 0.00001;

			int actual_n = 0;
			double actual_s = 0.0;
			double initial_s_param = 0.0;

			actual_s = S(x, eps, actual_n, initial_s_param);

			Assert::AreEqual(expected_n, actual_n);
			Assert::AreEqual(expected_s, actual_s, tolerance);
		}
	};
}
