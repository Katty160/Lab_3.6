#include "pch.h"
#include "CppUnitTest.h"

#include "../Lab_3.6/B1.h"
#include "../Lab_3.6/B2.h"
#include "../Lab_3.6/D1.h"
#include "../Lab_3.6/D2.h"
#include "../Lab_3.6/D3.h"
#include "../Lab_3.6/D4.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(ConstructorTest)
		{
			B1 b1(1);
			B2 b2(2);
			D1 d1(1, 2, 3);
			D2 d2(1, 2, 3, 4);
			D3 d3(1, 2, 3, 4, 5);
			D4 d4(1, 2, 3, 4, 6);

			// просто перевірка що створились (без крашу)
			Assert::IsTrue(true);
		}

		TEST_METHOD(SizeTest)
		{
			B1 b1(1);
			B2 b2(2);
			D1 d1(1, 2, 3);
			D2 d2(1, 2, 3, 4);
			D3 d3(1, 2, 3, 4, 5);
			D4 d4(1, 2, 3, 4, 6);

			Assert::IsTrue(sizeof(b1) > 0);
			Assert::IsTrue(sizeof(b2) > 0);
			Assert::IsTrue(sizeof(d1) >= sizeof(B1));
			Assert::IsTrue(sizeof(d2) >= sizeof(D1));
			Assert::IsTrue(sizeof(d3) >= sizeof(D2));
			Assert::IsTrue(sizeof(d4) >= sizeof(D2));
		}

		TEST_METHOD(ShowTest_B1)
		{
			B1 b1(10);

			stringstream buffer;
			streambuf* old = cout.rdbuf(buffer.rdbuf());

			b1.show();

			cout.rdbuf(old);

			string result = buffer.str();
			Assert::IsTrue(result.find("B1") != string::npos);
		}

		TEST_METHOD(ShowTest_D4)
		{
			D4 d4(1, 2, 3, 4, 6);

			stringstream buffer;
			streambuf* old = cout.rdbuf(buffer.rdbuf());

			d4.show();

			cout.rdbuf(old);

			string result = buffer.str();

			Assert::IsTrue(result.find("D4") != string::npos);
			Assert::IsTrue(result.find("D2") != string::npos);
			Assert::IsTrue(result.find("D1") != string::npos);
		}
	};
}