// Rock, Paper, Scissors Program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//BEGIN MAIN

//Declare constant SIZE = 100

//Declare array names[SIZE]
//Declare array scores[SIZE]
//Declare integer count
//Declare double average

//Set count = 0

//Call loadData(names, scores, count)

//IF count == 0 THEN
//Display "No data loaded."
//Stop program
//ENDIF

//Set average = calculateAverage(scores, count)

// "Average Score: ", average

//Call findHighest(names, scores, count)

//Call findLowest(names, scores, count)

//Call displayReport(names, scores, count)

//END MAIN

//BEGIN loadData

//Open input file "data.txt"

//IF file cannot be opened THEN
//Display "Error opening file."
//Set count = 0
//RETURN
//ENDIF

//Set count = 0

//WHILE file has more data AND count < SIZE DO
	//Read name and score from file
	//Store name into names[count]
	//Store score into scores[count]
	//Increment count by 1
	//ENDWHILE

	//Close file

	//END loadData

	//BEGIN calculateAverage

	//Declare double sum
	//Set sum = 0

	//FOR i from 0 to count - 1 DO
	//sum = sum + scores[i]
	//ENDFOR

	//RETURN sum / count

	//END calculateAverage

	//BEGIN findHighest

	//Declare integer index
	//Set index = 0

	//FOR i from 1 to count - 1 DO
	//IF scores[i] > scores[index] THEN
	//Set index = i
	//ENDIF
	//ENDFOR

	//Display "Highest Score:"
	//Display names[index], scores[index]

	//END findHighest

	//BEGIN findLowest

	//Declare integer index
	//Set index = 0

	//FOR i from 1 to count - 1 DO
	//IF scores[i] < scores[index] THEN
	//Set index = i
	//ENDIF
	//ENDFOR

	//Display "Lowest Score:"
	//Display names[index], scores[index]

	//END findLowest

	//BEGIN displayReport

	//Display "Full Report"
	//Display "------------------"

	//FOR i from 0 to count - 1 DO
	//Display names[i], scores[i]
	//ENDFOR

	//END displayReport



#include <iostream>
#include <string>
#include <random>
#include <algorithm>

using namespace std;

// Function Prototypes
string getPlayerChoice();
string getComputerChoice();
int determineRoundWinner(const string& player, const string& computer);
void updateScores(int result, int& humanScore, int& computerScore, int& draws);
void displayRoundResult(const string& player, const string& computer, int result);
void displayFinalResults(int humanScore, int computerScore, int draws);

int main() {
	int humanScore = 0;
	int computerScore = 0;
	int draws = 0;

	while (true) {
		string playerChoice = getPlayerChoice();

		if (playerChoice == "quit")
			break;

		string computerChoice = getComputerChoice();

		int result = determineRoundWinner(playerChoice, computerChoice);

		updateScores(result, humanScore, computerScore, draws);

		displayRoundResult(playerChoice, computerChoice, result);
	}

	displayFinalResults(humanScore, computerScore, draws);

	return 0;
}

string getPlayerChoice() {
	string choice;

	while (true) {
		cout << "\nEnter rock, paper, scissors, or quit: ";
		cin >> choice;

		transform(choice.begin(), choice.end(), choice.begin(), ::tolower);

		if (choice == "rock" || choice == "paper" ||
			choice == "scissors" || choice == "quit") {
			return choice;
		}

		cout << "Invalid input. Please try again.\n";
	}
}

string getComputerChoice() {
	random_device rd;
	mt19937 gen(rd());
	uniform_int_distribution<> dist(0, 2);

	int value = dist(gen);

	if (value == 0) return "rock";
	if (value == 1) return "paper";
	return "scissors";
}

int determineRoundWinner(const string& player, const string& computer) {
	if (player == computer)
		return 0;

	if ((player == "rock" && computer == "scissors") ||
		(player == "paper" && computer == "rock") ||
		(player == "scissors" && computer == "paper"))
		return 1;

	return -1;
}

void updateScores(int result, int& humanScore, int& computerScore, int& draws) {
	if (result == 1)
		humanScore++;
	else if (result == -1)
		computerScore++;
	else
		draws++;
}

void displayRoundResult(const string& player, const string& computer, int result) {
	cout << "\nYou chose: " << player;
	cout << "\nComputer chose: " << computer;

	if (result == 1)
		cout << "\nYou win this round!\n";
	else if (result == -1)
		cout << "\nComputer wins this round!\n";
	else
		cout << "\nThis round is a draw.\n";
}

void displayFinalResults(int humanScore, int computerScore, int draws) {
	cout << "\n===== Tournament Results =====\n";
	cout << "Your Score: " << humanScore << endl;
	cout << "Computer Score: " << computerScore << endl;
	cout << "Draws: " << draws << endl;

	if (humanScore > computerScore)
		cout << "You win the tournament!\n";
	else if (computerScore > humanScore)
		cout << "Computer wins the tournament!\n";
	else
		cout << "The tournament ends in a draw!\n";
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
