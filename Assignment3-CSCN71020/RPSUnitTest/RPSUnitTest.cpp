#include "pch.h"
#include "CppUnitTest.h"

extern "C" char* RunRPS(char* player1Input, char* player2Input);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RPSUnitTest
{
	TEST_CLASS(RPSUnitTest)
	{
	public:
		
		TEST_METHOD(PaperBeatsRock)
		{
			char* player1 = "Paper";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Paper", result);
		}
	};
}
