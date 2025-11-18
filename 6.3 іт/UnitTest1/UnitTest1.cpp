#include "pch.h"
#include "CppUnitTest.h"
#include "../6.3 іт/1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Test_Sum_Negative_Double)
        {
            double b[] = { -1.5, 2.0, -2.5 };
            double result = Sum<double>(b, 3);
            Assert::AreEqual(-4.0, result, 0.0001);
        }
    };
}