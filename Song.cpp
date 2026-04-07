#include <iostream>
using namespace std;

// Include your function declarations and struct/enum definitions
#include "Song.h"

std::string genreToString(Genre genre){
  if (genre == POP){
    return "Pop";
  } else if (genre == ROCK){
    return "Rock";
  } else if (genre == JAZZ){
    return "Jazz";
  } else{
    return "Classical";
  }
}

std::string stringToGenre(const std::string& genreString){
  if (genreString == POP){
    return "Pop";
  } else if (genreString == ROCK){
    return "Rock";
  } else if (genreString == JAZZ){
    return "Jazz";
  } else{
    return "Classical";
  }
}


// Define functions here based on the declarations in Song.h

string getSetupVerificationMessage() {
    return "Setup is correct!";
}