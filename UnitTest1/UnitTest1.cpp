#include "pch.h"
#include "CppUnitTest.h"
#include "../oop_1.1/Header.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace LineUnitTest
{
    TEST_CLASS(LineUnitTest)
    {
    public:

        TEST_METHOD(TestInitCorrect)
        {
            Line l;
            bool result = l.Init(2.0, 3.0);

            Assert::IsTrue(result);
            Assert::AreEqual(2.0, l.GetFirst());
            Assert::AreEqual(3.0, l.GetSecond());
        }

        TEST_METHOD(TestInitWrongA)
        {
            Line l;
            bool result = l.Init(0.0, 5.0);

            Assert::IsFalse(result);
        }

        TEST_METHOD(TestFunction)
        {
            Line l;
            l.Init(2.0, 3.0);   // y = 2x + 3

            double y = l.function(4.0); // 2*4 + 3 = 11

            Assert::AreEqual(11.0, y);
        }

        TEST_METHOD(TestSetFirst)
        {
            Line l;
            bool result1 = l.SetFirst(5.0);
            bool result2 = l.SetFirst(0.0);

            Assert::IsTrue(result1);
            Assert::IsFalse(result2);
        }

        TEST_METHOD(TestSetSecond)
        {
            Line l;
            bool result = l.SetSecond(7.5);

            Assert::IsTrue(result);
            Assert::AreEqual(7.5, l.GetSecond());
        }
    };
}