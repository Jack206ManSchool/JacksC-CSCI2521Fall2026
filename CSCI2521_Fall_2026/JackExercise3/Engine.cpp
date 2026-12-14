/**
 * @file Engine.cpp
 * @author Jack Crawford
 * @date 2026-12-13
 * @brief Cat and Cougar game engine
 */

#include "Engine.h"

/**
  * @brief Engine Constructor
*/
Engine::Engine()
{
	catsAndCougars = new CatsAndCougars();
	validation = new Validator();
	wordGenerator = new WordGenerator(IS_DEBUG);
}

/**
  * @brief deallocates any pointers used by this class
*/
Engine::~Engine()
{
	delete wordGenerator;
	delete validation;
	delete catsAndCougars;
}

/**
  * @brief Runs the main gameloop
  * @return none (void)
*/
void Engine::play()
{
	// Call the Instructions static print function
	Instructions::print();

	do
	{
		bool winner = false;
		int currentRound = 1;
		string hiddenWord = wordGenerator->getRandomizedWord();

		while (currentRound <= NUM_LIVES)
		{
			string playerGuess = getPlayerGuess(currentRound);

			/*
				determine if the player won by calling the didPlayerWin function
			*/	
			if (didPlayerWin(hiddenWord, playerGuess)) {
				//  If the player did win, output the winning message by calling the
				//	playerWins function.Then set the winner boolean to true and break the loop.
				playerWins();
				winner = true;
				break;
			}
			else {
				//  If the player did not win, call the incorrectGuess function and increment the
				//	currentRound variable.
				incorrectGuess(hiddenWord, playerGuess);
				currentRound++;
			}

		}

		/*
		interrogate the winner bool variable. If the player is not a winner, call the playerLoses function to output the losing message.
		*/
		if (!winner) {
			playerLoses();
		}

	} while (playAgain());
}

/**
  * @brief Prompts the user to play again
  * @return Bool 
*/
bool Engine::playAgain()
{
	char again = 'n';
	cout << "Do you wish to play again? (y or n): ";
	cin >> again;

	return toupper(again) == 'Y';
}

/**
  * @brief Outputs that the word is invalid
  * @return none (void)
*/
void Engine::invalidPlayerGuess()
{
	cout << "Each guess must be an isogram " << WORD_LEN <<  " letters in length.Please try again." << endl;
}

/**
  * @brief Gets player's guessed word
  * @param string currentRound (Current game round number)
  * @return String
*/
string Engine::getPlayerGuess(int currentRound)
{
	string word = "";

	do
	{
		cout << "Round: " << currentRound << ". Please make your guess. " << NUM_LIVES - currentRound + 1 << " guesses remain: ";
		cin >> word;

		if (!validation->isPlayerGuessValid(word, WORD_LEN))
		{
			invalidPlayerGuess();
		}
	} while (!validation->isPlayerGuessValid(word, WORD_LEN));

	return Utility::toLowerCase(word);
}

/**
  * @brief Output that the player has won the game
  * @return none (void)
*/
void Engine::playerWins()
{
	cout << "Congratulations! You guessed correctly!" << endl;
}

/**
  * @brief Returns true if the player guesses the correct word
  * @param string hiddenWord, playerGuess (the hidden word, the player input)
  * @return Bool
*/
bool Engine::didPlayerWin(string hiddenWord, string playerGuess)
{
	return hiddenWord == playerGuess;
}

/**
  * @brief Output that the player has lost the game
  * @return none (void)
*/
void Engine::playerLoses()
{
	cout << "You lost but don't get discouraged!" << endl;
}


/**
  * @brief Prints how many cats and cougars are in the player's input
  * @param string hiddenWord, playerGuess (the hidden word, the player input)
  * @return none (void)
*/
void Engine::incorrectGuess(string hiddenWord, string playerGuess)
{
	catsAndCougars->count(hiddenWord, playerGuess);
	cout << "Sorry, " << playerGuess << " is not the hidden word. You have " <<
		catsAndCougars->getCats() << " Cats and " << catsAndCougars->getCougars() <<
		" Cougars." << endl;
}