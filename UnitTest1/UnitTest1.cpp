#include "pch.h"
#include "CppUnitTest.h"
#include "../2.4.1/Matrix.h"
#include "../2.4.1/Matrix.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMatrixNorm)
        {
            int size = 2;
            Matrix m(size);
            Matrix m1(1);
            double actualNorm = m.Norm(); 
            double expectedNorm = 0.0;

            Assert::AreEqual(expectedNorm, actualNorm, 0.001);
        }

        TEST_METHOD(TestScalarMultiplication)
        {
            Matrix m(2);
            Matrix result = m * 5; 

            Assert::AreEqual(0.0, result.Norm(), 0.001);
        }
    };
}