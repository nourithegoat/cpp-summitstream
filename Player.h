#ifndef PLAYER_H
#define PLAYER_H
#include "Talk.h"
#include <iostream>
#include <fstream>

class Player{
    public:
        virtual void play(const Talk& m, ostream& ost) =0;
};

class AudioPlayer: public Player{
    public:
        void play(const Talk& m, ostream& ost) override;
};

class VideoPlayer: public AudioPlayer{
    public:
        void play(const Talk& m, ostream& ost) override;
};


#endif