#include "pch.h"
#include "CppUnitTest.h"
#include "../LR5.1/LR5.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Assert::IsTrue(g(0.0, 0.0) >= 0 && g(0.0, 0.0) <= 1.0);
		}
	};
}
