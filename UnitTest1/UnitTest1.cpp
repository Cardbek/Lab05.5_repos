#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.5/Lab5.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            int c = 0;
            int result = f(239, c);
            Assert::AreEqual(result, 7);
            Assert::AreEqual(c, 8);
        }

        TEST_METHOD(TestMethod2)
        {
            int c = 0;
            int result = f(15, c);
            Assert::AreEqual(result, 4);
            Assert::AreEqual(c, 5);
        }

        TEST_METHOD(TestMethod3)
        {
            int c = 0; 
            int result = f(0, c); 
            Assert::AreEqual(result, 0);
            Assert::AreEqual(c, 1);
        }

        TEST_METHOD(TestMethod4)
        {
            int c = 0;
            int result = f(8, c);
            Assert::AreEqual(result, 1);
            Assert::AreEqual(c, 2);
        }
    };
}
