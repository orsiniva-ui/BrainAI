  #ifndef BRAIN_H
  #define BRAIN_H

  #include <string>
  #include "../Game/game.h"
  #include <cstdlib>
  #include <ctime>

  class Brain
  {
  public:
      Brain();                               // Constructor
      int i{3};
      size_t row{0};
      size_t col{0};
      char facing{'v'};
      bool checkLeft(GameState &gamestate);
      bool checkFront(GameState &gamestate);
      int changeDir(int dir);
      int getNextMove(GameState &gamestate); // Returns the next move for the AI
  };

  #endif // BRAIN_H