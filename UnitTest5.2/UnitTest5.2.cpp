#include "pch.h"
#include "CppUnitTest.h"
#include "../Date5.2.h"
#include "../Date5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace DateTests
{
    TEST_CLASS(DateUnitTests)
    {
    public:
        TEST_METHOD(TestDateDifferenceAndValidation)
        {
            Date d1 = { 2024, 2, 29 };
            Date d2 = { 2024, 2, 25 };
            Date invalid = { 2023, 2, 29 };

            Assert::IsTrue(isValid(d1));
            Assert::IsFalse(isValid(invalid));

            int result = diff1(d1, d2);
            Assert::AreEqual(4, result);

            bool caught = false;
            try {
                diff1(d1, invalid);
            }
            catch (int) {
                caught = true;
            }
            Assert::IsTrue(caught);
        }
    };
}