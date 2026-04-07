#include <iostream>
#include <vector>

using namespace std;

#include "Song.h"

int main()
{
  vector<Song> playlist = {
    {"generic rock song", "dingus supreme", ROCK, 210, 17,  true},
    {"generic pop", "Drake"}
  };

    cout << getSetupVerificationMessage() << endl;
    cout << message << endl;
}