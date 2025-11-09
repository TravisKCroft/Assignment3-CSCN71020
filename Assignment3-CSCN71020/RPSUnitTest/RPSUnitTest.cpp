#include "pch.h"
#include "CppUnitTest.h"

extern "C" char* RunRPS(char* player1Input, char* player2Input);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RPSUnitTest
{
	TEST_CLASS(RPSUnitTest)
	{
	public:

		TEST_METHOD(Players_InvalidInput)
		{
			char* player1 = "beeeebo";
			char* player2 = "dababababbaba";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Invalid", result);
		}

		TEST_METHOD(Players_PaperDraw)
		{
			char* player1 = "Paper";
			char* player2 = "Paper";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Draw", result);
		}

		TEST_METHOD(Players_RockDraw)
		{
			char* player1 = "Rock";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Draw", result);
		}

		TEST_METHOD(Players_ScissorsDraw)
		{
			char* player1 = "Scissors";
			char* player2 = "Scissors";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Draw", result);
		}

		TEST_METHOD(Player1_InvalidInput) 
		{
			char* player1 = "beeeebo";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Invalid", result);
		}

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

		TEST_METHOD(Player2_InvalidInput)
		{
			char* player1 = "Scissors";
			char* player2 = "meepob";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Invalid", result);
		}

		TEST_METHOD(Player2_PaperBeatsRock)
		{
			char* player1 = "Rock";
			char* player2 = "Paper";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player2", result);
		}

		TEST_METHOD(Player2_RockBeatsScissors)
		{
			char* player1 = "Scissors";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player2", result);
		}

		TEST_METHOD(Player2_ScissorsBeatPaper)
		{
			char* player1 = "Paper";
			char* player2 = "Scissors";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player2", result);
		}
	};
}
