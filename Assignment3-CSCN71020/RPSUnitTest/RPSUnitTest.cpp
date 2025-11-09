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
			//Test for both players entering invalid inputs
			char* player1 = "beeeebo";
			char* player2 = "dababababbaba";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Invalid", result);
		}

		TEST_METHOD(Players_PaperDraw)
		{
			//Test for both players entering paper
			char* player1 = "Paper";
			char* player2 = "Paper";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Draw", result);
		}

		TEST_METHOD(Players_RockDraw)
		{
			//Test for both players entering rock
			char* player1 = "Rock";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Draw", result);
		}

		TEST_METHOD(Players_ScissorsDraw)
		{
			//Test for both players entering scissors
			char* player1 = "Scissors";
			char* player2 = "Scissors";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Draw", result);
		}

		TEST_METHOD(Player1_InvalidInput) 
		{
			//Test for player one entering invalid input
			char* player1 = "beeeebo";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Invalid", result);
		}

		TEST_METHOD(Player1_PaperBeatsRock)
		{
			//Test for player 1 winning with paper
			char* player1 = "Paper";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player1", result);
		}

		TEST_METHOD(Player1_RockBeatsScissors)
		{
			//Test for player 1 winning with rock
			char* player1 = "Rock";
			char* player2 = "Scissors";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player1", result);
		}

		TEST_METHOD(Player1_ScissorsBeatPaper)
		{
			//Test for player 1 winning with scissors
			char* player1 = "Scissors";
			char* player2 = "Paper";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player1", result);
		}

		TEST_METHOD(Player2_InvalidInput)
		{
			//Test for player 2 entering invalid input
			char* player1 = "Scissors";
			char* player2 = "meepob";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Invalid", result);
		}

		TEST_METHOD(Player2_PaperBeatsRock)
		{
			//Test for player 2 winning with paper
			char* player1 = "Rock";
			char* player2 = "Paper";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player2", result);
		}

		TEST_METHOD(Player2_RockBeatsScissors)
		{
			//Test for player 2 winning with rock
			char* player1 = "Scissors";
			char* player2 = "Rock";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player2", result);
		}

		TEST_METHOD(Player2_ScissorsBeatPaper)
		{
			//Test for player 2 winning with scissors
			char* player1 = "Paper";
			char* player2 = "Scissors";
			char* result = RunRPS(player1, player2);
			Assert::AreEqual("Player2", result);
		}
	};
}
