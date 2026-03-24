#include "pch.h"
#include "CppUnitTest.h"
#include "../lab.3.1/Pair.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest31
{
	TEST_CLASS(UnitTest31)
	{
	public:
		
        TEST_METHOD(TestPairInitialization)
        {
            Pair p(5, 10);
            Assert::AreEqual(5, p.getA());
            Assert::AreEqual(10, p.getB());
        }

        TEST_METHOD(TestPairAddition)
        {
            Pair p1(2, 3);
            Pair p2(4, 5);
            Pair result = p1 + p2;

            Assert::AreEqual(6, result.getA());
            Assert::AreEqual(8, result.getB());
        }

        TEST_METHOD(TestPairMultiplication)
        {
            Pair p(3, 4);
            Pair result1 = p * 2; // Pair * int
            Pair result2 = 3 * p; // int * Pair

            Assert::AreEqual(6, result1.getA());
            Assert::AreEqual(8, result1.getB());

            Assert::AreEqual(9, result2.getA());
            Assert::AreEqual(12, result2.getB());
        }
	};
}
