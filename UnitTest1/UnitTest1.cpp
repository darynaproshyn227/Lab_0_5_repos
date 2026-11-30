#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5_1/lab_5_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestMethod1)
        {
            double actual = g(1.0, 2.0);
            double expected = 0.181859; // sin(2) / (1^2 + 2^2) = 0.9092974 / 5
            Assert::AreEqual(expected, actual, 0.00001);
        }
    };
}