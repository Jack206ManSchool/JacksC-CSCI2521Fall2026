#include "CatsAndCougars.h"

/*
the constructor should call the reset function.
The reset function will set both the cats and cougars
class member variables to 0.
*/
CatsAndCougars::CatsAndCougars()
{
    reset();
}

/*
the getCats getter/accessor function only returns the value of the cats class member variable.
*/
int CatsAndCougars::getCats()
{
	return cats;
}

/*
the getCougars getter/accessor function only returns the value of the cougars class member variable.
*/
int CatsAndCougars::getCougars()
{
    return cougars;
}

/*
the count function will implement the logic to count
cats and cougars. Ensure the reset function is called first.
By callin the reset function, the count function ensures
the cats and cougars class member variables are reset to 0.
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

/*
The reset function should only set the cats and cougars class member variables to 0.
*/
void CatsAndCougars::reset()
{
    cats = 0;
    cougars = 0;
}