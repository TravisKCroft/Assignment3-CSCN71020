#include "pch.h"
#include "CppUnitTest.h"

extern "C" char* RunRPS(char* player1Input, char* player2Input);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RPSUnitTest
{
	TEST_CLASS(RPSUnitTest)
	{
	public:
		
		TEST_METHOD(Player1_PaperBeatsRock)
		{
			char* player1 = "Paper";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player1", result);
		}

		TEST_METHOD(Player1_RockBeatsScissors)
		{
			char* player1 = "Rock";
			char* player2 = "Scissors";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player1", result);
		}

		TEST_METHOD(Player1_ScissorsBeatPaper)
		{
			char* player1 = "Scissors";
			char* player2 = "Paper";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player1", result);
		}
	};
}
