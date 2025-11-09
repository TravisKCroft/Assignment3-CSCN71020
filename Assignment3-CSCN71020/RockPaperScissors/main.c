#include <stdio.h>

int main() 
{
	return 0;
}

char* RunRPS(char* player1Input, char* player2Input) 
{

	if (player1Input == player2Input)
	{
		return "Draw";
	}
	
	if (player1Input == "Paper" & player2Input == "Rock") 
	{
		return "Player1";
	}

	if (player1Input == "Rock" & player2Input == "Scissors")
	{
		return "Player1";
	}

	if (player1Input == "Scissors" & player2Input == "Paper")
	{
		return "Player1";
	}

	else
	{
		return "Player2";
	}

	return "Invalid";
}