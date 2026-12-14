/**
 * @file CatsAndCougars.cpp
 * @author Jack Crawford
 * @date 2026-12-13
 * @brief Checks and stores a word's total cats and cougars
 */

#include "CatsAndCougars.h"

/**
  * @brief Engine Constructor, calls reset
*/
CatsAndCougars::CatsAndCougars()
{
    reset();
}

/**
  * @brief cats getter/accessor function
  * @return Int
*/
int CatsAndCougars::getCats()
{
	return cats;
}

/**
  * @brief cougars getter/accessor function
  * @return Int
*/
int CatsAndCougars::getCougars()
{
    return cougars;
}

/**
  * @brief the logic to count cats and cougars. 
  * @return none (void)
*/
void CatsAndCougars::count(string lword, string rword)
{
    reset();
    int i = 0;

    for (char curLetter : rword) {
        if (curLetter == lword.at(i)) {
            cats++;
        } 
        else if (lword.find(curLetter) != string::npos){
            cougars++;
        }
        i++;
    }

}

/**
  * @brief Sets cats and cougars variables to 0
  * @return none (void)
*/
void CatsAndCougars::reset()
{
    cats = 0;
    cougars = 0;
}