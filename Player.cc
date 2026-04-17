#include "Player.h"

using namespace std;

void AudioPlayer::play(const Talk& m, ostream& ost){
    ost << m.getAudio() << endl;
}

void VideoPlayer::play(const Talk& m, ostream& ost){
    AudioPlayer::play(m, ost);
    ifstream file;
    file.open(m.getVideoFile());
    if(!file.is_open()){
    ost << "Error opening file: " << m.getVideoFile() << endl;
    }
    string line;
    while(getline(file , line)){
        ost << line << endl;
    }
    file.close();
}
