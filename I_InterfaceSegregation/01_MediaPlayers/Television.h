#pragma once
#include <iostream>
#include <stdexcept>
#include "IMediaPlayer.h"
using namespace std;

class Television : public IMediaPlayer {
public:
    void playAudio(const string& file) override { cout << "TV sound: " << file << endl; }
    void playVideo(const string& file) override { cout << "TV video: " << file << endl; }
    void showSubtitles(const string& text) override { cout << "TV text: " << text << endl; }
    void recordAudio() override { throw runtime_error("Television cannot record"); }
};
