#include "pch.h"
#include "CppUnitTest.h"
#include "../Labubu_1.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestMethod_Matrix_Trace)
		{
			SquareMatrix m;
			m.Init(2);
			m.setElement(0, 0, 1.0);
			m.setElement(0, 1, 2.0);
			m.setElement(1, 0, 3.0);
			m.setElement(1, 1, 4.0);

			Assert::AreEqual(5.0, m.Trace());
			Assert::AreEqual(2.0, m.SumAbove());
			Assert::AreEqual(3.0, m.SumBelow());			
			m.Init(2);
		}
	};
}