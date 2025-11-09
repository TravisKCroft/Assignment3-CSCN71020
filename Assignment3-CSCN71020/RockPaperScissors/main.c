#include <stdio.h>
#include <string.h>

int main() 
{
	return 0;
}

char* RunRPS(char* player1Input, char* player2Input) 
{
	//Check for player1 invalid inputs
	if ((strcmp(player1Input, "Paper") != 0) & (strcmp(player1Input, "Rock") != 0) & (strcmp(player1Input, "Scissors") != 0))
	{
		return "Invalid";
	}

	//Check for player2 invalid inputs
	if ((strcmp(player2Input, "Paper") != 0) & (strcmp(player2Input, "Rock") != 0) & (strcmp(player2Input, "Scissors") != 0))
	{
		return "Invalid";
	}

	//Check for draws
	if (player1Input == player2Input)
	{
		return "Draw";
	}
	
	//Check for player 1 win
	if (player1Input == "Paper" & player2Input == "Rock" || player1Input == "Rock" & player2Input == "Scissors" || player1Input == "Scissors" & player2Input == "Paper")
	{
		return "Player1";
	}

	//If player 1 did not win, then 2 wins
	else
	{
		return "Player2";
	}

	//Just in case.
	return "Invalid";
}