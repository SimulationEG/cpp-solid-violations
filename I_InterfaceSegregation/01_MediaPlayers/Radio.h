#pragma once
#include <iostream>
#include <stdexcept>
#include "IMediaPlayer.h"
using namespace std;

class Radio : public IMediaPlayer {
public:
    void playAudio(const string& file) override { cout << "Radio sound: " << file << endl; }
    void playVideo(const string&) override { throw runtime_error("Radio has no screen"); }
    void showSubtitles(const string&) override {}
    void recordAudio() override { throw runtime_error("Radio cannot record"); }
};
