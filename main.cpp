#include <iostream>
#include <vector>

using namespace std;

#include "Song.h"

int main()
{
  vector<Song> playlist = {
      {"generic rock song", "dingus supreme", ROCK, 210, 17, true},
      {"generic pop", "Drake", POP, 185, 9, false},
      {"A Very 1999 Christmas", "Jschlatt", JAZZ, 173, 6, true},
      {"generic bach music", "Johann Sebastian Bach", CLASSICAL, 1020, 2,
       false},
      {"Bang the Drum All Day", "Todd Rundgren", ROCK, 215, 1, false},
      {"Sea lion", "Yuno Miles", POP, 118, 23, true},
      {"John Cage's 4'33", "Joel Hochberg", CLASSICAL, 764, 57, true},
      {"already running outa ideas jazz", "me", JAZZ, 15, 20, false},
      {"literally worst song ever", "Kanye", POP, 210, 1, false},
      {"Triohatala", "Stimmhorn", CLASSICAL, 240, 10, true}};
  // highly recomend the john cage song it is just a man sitting at a piano on
  // stage for 8 minutes

  double totalLengthMinutes = 0.0;

  cout << getSetupVerificationMessage() << endl;

  cout << "Original playlist:" << endl;
  for (const Song& song : playlist) {
    cout << getDescription(song) << endl;
  }

  for (Song& song : playlist) {
    totalLengthMinutes += getLengthMinutes(song);
    playSong(song);
  }

  cout << endl;
  cout << "Total playlist length: " << totalLengthMinutes << " minutes" << endl;
  cout << endl;

  cout << "Updated playlist:" << endl;
  for (const Song& song : playlist) {
    cout << getDescription(song) << endl;
  }
  return 0;
}
