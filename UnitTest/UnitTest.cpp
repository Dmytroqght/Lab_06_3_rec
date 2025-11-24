#include "pch.h"
#include "CppUnitTest.h"
#define main main_fake
#include "../Lab_06_3_rec.cpp"
#undef main

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestRecursive
{
	TEST_CLASS(UnitTestRecursive)
	{
	public:

		TEST_METHOD(TestSortRecursive_Int)
		{
			const int n = 5;
			int a[n] = { 5, 1, 4, 2, 3 };
			Sort(a, n, 0);
			Assert::AreEqual(1, a[0]);
			Assert::AreEqual(2, a[1]);
			Assert::AreEqual(3, a[2]);
			Assert::AreEqual(4, a[3]);
			Assert::AreEqual(5, a[4]);
		}

		TEST_METHOD(TestSortRecursive_TemplateInt)
		{
			const int n = 5;
			int a[n] = { 10, -5, 0, 3, 8 };
			Sort<int>(a, n, 0);
			Assert::AreEqual(-5, a[0]);
			Assert::AreEqual(0, a[1]);
			Assert::AreEqual(10, a[4]);
		}

		TEST_METHOD(TestSortRecursive_TemplateDouble)
		{
			const int n = 3;
			double a[n] = { 3.3, 1.1, 2.2 };
			Sort<double>(a, n, 0);
			double delta = 0.0001;
			Assert::AreEqual(1.1, a[0], delta);
			Assert::AreEqual(2.2, a[1], delta);
			Assert::AreEqual(3.3, a[2], delta);
		}

		TEST_METHOD(TestSortRecursive_TemplateString)
		{
			const int n = 3;
			string a[n] = { "9", "1", "5" };
			Sort<string>(a, n, 0);
			Assert::AreEqual(string("1"), a[0]);
			Assert::AreEqual(string("5"), a[1]);
			Assert::AreEqual(string("9"), a[2]);
		}
	};
}