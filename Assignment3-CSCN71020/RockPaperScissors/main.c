#include <stdio.h>
#include <string.h>

int main() 
{
	return 0;
}

char* RunRPS(char* player1Input, char* player2Input) 
{
	if ((strcmp(player1Input, "Paper") != 0) & (strcmp(player1Input, "Rock") != 0) & (strcmp(player1Input, "Scissors") != 0))
	{
		return "Invalid";
	}

	if ((strcmp(player2Input, "Paper") != 0) & (strcmp(player2Input, "Rock") != 0) & (strcmp(player2Input, "Scissors") != 0))
	{
		return "Invalid";
	}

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