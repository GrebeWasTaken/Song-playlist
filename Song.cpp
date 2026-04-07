#include <iostream>
using namespace std;

// Include your function declarations and struct/enum definitions
#include "Song.h"

std::string genreToString(Genre genre){
  if (genre == CLASSICAL){
    return "Classical";
  } else if (genre == ROCK){
    return "Rock";
  } else if (genre == JAZZ){
    return "Jazz";
  } else{
    return "Pop";
  }
}

Genre stringToGenre(const std::string& genreStr){
  if (genreStr == "Classical"){
    return CLASSICAL;
  } else if (genreStr == "Rock"){
    return ROCK;
  } else if (genreStr == "Jazz"){
    return JAZZ;
  } else{
    return POP;
  }
}

std::string getDescription(const Song& song){
  std::string likedText;

  if (song.liked){
    likedText = "Yes";
  } else{
    likedText = "No";
  }

  return "Title: " + song.title + 
  ", Artist: " + song.artist + 
  ", Genre: " + genreToString(song.genre) +
  ", Length: " + std::to_string(song.lengthSeconds) + "s"
  ", Plays: " + std::to_string(song.playCount) + 
  ", Liked: " + likedText;
}

// playSong
void playSong(Song& song){
  song.playCount++;
}

//getLengthMinutes
double getLengthMinutes(const Song& song){
  return song.lengthSeconds / 60.0;
}

//toggleLiked
void toggleLiked(Song& song){
  song.liked = !song.liked;
}

// Define functions here based on the declarations in Song.h

string getSetupVerificationMessage() {
    return "Setup is correct!";
}