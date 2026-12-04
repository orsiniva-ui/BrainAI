#include "brain.h"
#include <iostream>

Brain::Brain()
{
}
bool Brain::checkLeft(GameState &gamestate)
{
  if(col>0 && gamestate.vision.at(row).at(col-1) == '+')
  {
    return true;
  }
  return false;
}
bool Brain::checkFront(GameState &gamestate)
{
  if(row+1<gamestate.vision.size() && col < gamestate.vision.at(row+1).size()&&gamestate.vision.at(row+1).at(col) != '+')
  {
    return true;
  }
  return false;
}

int Brain::changeDir(int dir)
{
    dir++;
    if(dir>4)
    {
      dir = 1;
    }
    return dir;
  
}

int Brain::getNextMove(GameState &gamestate)
{
    // AI logic to determine the next move based on the gamestate
  for(size_t i{0}; i<gamestate.vision.size(); i++)
  {
    for(size_t j{0}; j<gamestate.vision.at(i).size(); j++)
    {
      char tile = gamestate.vision.at(i).at(j);
      if(tile == 'v' || tile == '>' || tile == '^' || tile == '<' )
      {
        row = i;
        col = j;
        facing = tile;
      }
    }
  }
  if(checkLeft(gamestate))
  {
    if(checkFront(gamestate))
    {
      return 3;
    }
    else
    {
      return 4;
    }
    
  }
  else
  {
    int dir = changeDir(i);
    i++;
    return dir;
  }
  
    // Generate a random number between 0 and 4
    //int nextMove = std::rand() % 5;
    //return nextMove;
}