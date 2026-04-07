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

std::string stringToGenre(const std::string& genreSt){
  if (genreString == "Pop"){
    return POP;
  } else if (genreString == "Rock"){
    return ROCK;
  } else if (genreString == "Jazz"){
    return JAZZ;
  } else{
    return CLASSICAL;
  }
}


// Define functions here based on the declarations in Song.h

string getSetupVerificationMessage() {
    return "Setup is correct!";
}