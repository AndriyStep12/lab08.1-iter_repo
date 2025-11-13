#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(isSymbolsEnteredTest)
		{
			char str[] = "Hello,- world,- this is a test,- string.";
			int expected = 3;
			int actual = isSymbolsEntered(str);
			Assert::AreEqual(expected, actual);
		}
		TEST_METHOD(changeSymbolsTest)
		{
			char str[] = "Hello,- world,- this is a test,- string.";
			char* newString = new char[strlen(str) - 3 + 1];
			changeSymbols(str, newString);
			char expected[] = "Hello* world* this is a test* string.";
			Assert::AreEqual(std::string(expected), std::string(newString));
			delete[] newString;
		}
	};
}
