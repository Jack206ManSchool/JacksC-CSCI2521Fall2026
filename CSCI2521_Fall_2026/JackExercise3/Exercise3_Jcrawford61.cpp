/**
 * @file Exercise3_Jcrawford61.cpp
 * @author Jack Crawford
 * @date 2026-12-13
 * @brief This program plays a game of cats and cougars
 */

#include "StandardIncludes.h"
#include "Engine.h"

 /**
  * @brief Entry point for cats and cougars program
  * @param None
  * @return 0 to indicate success.
  */
int main()
{
    Engine* engine = new Engine();
    try
    {
        engine->play();
    }
    catch (exception e)
    {
        cout << "A gameplay error occurred: " << e.what() << endl;
    }

    delete engine;
    return 0;
}