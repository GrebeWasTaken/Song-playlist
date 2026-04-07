#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

using doctest::Approx;

#include "Song.h"
#include <string>

using namespace std;

// TEST_CASE("setup verification")
// {
//   string message = getSetupVerificationMessage();
//   cout << message << endl;
// }

// TEST_CASE("stringToGenre")
// {
//   cout << "(1) stringToGenre tests..." << endl;
//   CHECK(stringToGenre("Pop") == Genre::POP);
//   CHECK(stringToGenre("Rock") == Genre::ROCK);
//   CHECK(stringToGenre("Jazz") == Genre::JAZZ);
//   CHECK(stringToGenre("Classical") == Genre::CLASSICAL);

//   // Test unknown string defaults to POP
//   CHECK(stringToGenre("") == Genre::POP);
// }

// TEST_CASE("genreToString")
// {
//   cout << "(2) genreToString tests..." << endl;
//   CHECK(genreToString(Genre::POP) == "Pop");
//   CHECK(genreToString(Genre::ROCK) == "Rock");
//   CHECK(genreToString(Genre::JAZZ) == "Jazz");
//   CHECK(genreToString(Genre::CLASSICAL) == "Classical");
// }

// TEST_CASE("getDescription")
// {
//   cout << "(3) getDescription tests..." << endl;
//   Song song = {"Blue Sky", "The Notes", Genre::ROCK, 210, 17, true};
//   std::string desc = getDescription(song);
//   CHECK(desc == "Title: Blue Sky, Artist: The Notes, Genre: Rock, Length: 210s, Plays: 17, Liked: Yes");
//
//   Song song2 = {"Quiet Steps", "A. Rivers", Genre::JAZZ, 185, 3, false};
//   std::string desc2 = getDescription(song2);
//   CHECK(desc2 == "Title: Quiet Steps, Artist: A. Rivers, Genre: Jazz, Length: 185s, Plays: 3, Liked: No");
// }

// TEST_CASE("playSong")
// {
//   cout << "(4) playSong tests..." << endl;
//   Song song;
//   song.title = "Sunrise Drive";
//   song.artist = "Nova Lane";
//   song.genre = Genre::POP;
//   song.lengthSeconds = 200;
//   song.playCount = 9;
//   song.liked = false;
//
//   playSong(song);
//   CHECK(song.playCount == 10);
//   playSong(song);
//   CHECK(song.playCount == 11);
// }

// TEST_CASE("toggleLiked")
// {
//   cout << "(5) toggleLiked tests..." << endl;
//   Song song = {"Paper Moon", "Lena Hart", Genre::CLASSICAL, 240, 25, false};
//
//   toggleLiked(song);
//   CHECK(song.liked == true);
//
//   toggleLiked(song);
//   CHECK(song.liked == false);
// }

// TEST_CASE("getLengthMinutes")
// {
//   cout << "(6) getLengthMinutes tests..." << endl;
//   Song song = {"Short Tune", "DJ Test", Genre::POP, 150, 0, false};
//   CHECK(getLengthMinutes(song) == Approx(2.5));
//
//   Song song2 = {"Long Form", "Ensemble", Genre::JAZZ, 315, 44, true};
//   CHECK(getLengthMinutes(song2) == Approx(5.25));
// }