#ifndef SONG_H
#define SONG_H

#include <string>
// Not "using namespace std;" to avoid namespace pollution
// Use "std::string" explicitly in this file

/**
 * @brief Returns a message verifying that the setup is correct.
 *
 * @return std::string Setup verification message
 */
std::string getSetupVerificationMessage();

/**
 * @brief Genre enum represents the different genres of songs.
 */
// TODO - define the Genre enum
enum Genre{
  POP,
  ROCK,
  JAZZ,
  CLASSICAL
};


/**
 * @brief genreToString converts a Genre enum to its string representation.
 *
 * @param genre Genre of song
 * @return std::string Capitalized string representation of the genre ("Pop",
 * "Rock", etc.)
 */
std::string genreToString(Genre genre);

/**
 * @brief stringToGenre converts a string representation of a genre to its
 * Genre enum.
 *
 * @param genreStr Capitalized string representation of the genre ("Pop",
 * "Rock", etc.)
 * @return Genre Corresponding Genre enum
 */
Genre stringToGenre(const std::string& genreStr);

/**
 * @brief Song struct represents a song with playlist-related information.
 */
// TODO - define the Song struct
struct Song{
  std::string title;
  std::string artist;
  Genre genre;
  int lengthSeconds;
  int playCount;
  bool liked;
};





/**
 * @brief getDescription returns a string description of the given song.
 *
 * @param song Song to describe
 * @return std::string Description of the song
 *
 * The description format is:
 * "Title: [title], Artist: [artist], Genre: [genre], Length: [lengthSeconds]s,
 * Plays: [playCount], Liked: [Yes/No]"
 */
std::string getDescription(const Song& song);

/**
 * @brief playSong increases the song's play count by 1.
 *
 * @param song Song to update
 */
void playSong(Song& song);

/**
 * @brief getLengthMinutes returns the song length in minutes as a double.
 *
 * @param song Song whose length is being measured
 * @return double Song length in minutes
 *
 * For example, a song with lengthSeconds of 150 should return 2.5.
 */
double getLengthMinutes(const Song& song);

/**
 * @brief toggleLiked toggles the liked status of the song.
 *
 * @param song Song to update
 *
 * If the song is currently liked, it becomes unliked. If it is currently
 * unliked, it becomes liked.
 */
void toggleLiked(Song& song);


#endif // SONG_H