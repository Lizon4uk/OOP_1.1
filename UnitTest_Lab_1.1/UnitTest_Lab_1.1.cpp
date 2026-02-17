#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_Lab_1.1/Cursor.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab11
{
	TEST_CLASS(UnitTestLab11)
	{
	public:
		
        TEST_METHOD(TestInitValid)
        {
            Cursor c;
            bool result = c.Init(100, 200);
            Assert::IsTrue(result);
            Assert::AreEqual(100, c.GetFirst());
            Assert::AreEqual(200, c.GetSecond());
        }

        TEST_METHOD(TestChangeCoordinatesValid)
        {
            Cursor c;
            c.Init(100, 200);
            Assert::IsTrue(c.changeX(50));
            Assert::IsTrue(c.changeY(30));
            Assert::AreEqual(150, c.GetFirst());
            Assert::AreEqual(230, c.GetSecond());
        }
	};
}
