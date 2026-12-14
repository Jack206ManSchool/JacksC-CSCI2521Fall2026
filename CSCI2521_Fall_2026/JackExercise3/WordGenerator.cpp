/**
 * @file Exercise3_Jcrawford61.cpp
 * @author Jack Crawford
 * @date 2026-12-13
 * @brief Selects random words from list
 */

#include "WordGenerator.h"

WordGenerator::WordGenerator()
{
	// seed random function
	srand((unsigned)time(NULL));
	isDebug = false;
}

WordGenerator::WordGenerator(bool isDebug) : WordGenerator()
{
	this->isDebug = isDebug;
}

/**
  * @brief Returns a word from a customised word list
  * @return String
*/
string WordGenerator::getRandomizedWord()
{
	string words[] = {
		"aero",
		"bake",
		"calm",
		"dawn",
		"ears",
		"film",
		"game",
		"heat",
		"iced",
		"main"
	};

	string word = words[getRandomNumber()];
	if (isDebug)
	{
		cout << "Hidden word is " << word << endl;
	}

	return word;
}

int WordGenerator::getRandomNumber()
{
	return rand() % WORD_COUNT;
}