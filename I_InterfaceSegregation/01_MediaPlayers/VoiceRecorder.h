#pragma once
#include <iostream>
#include <stdexcept>
#include "IMediaPlayer.h"
using namespace std;

class VoiceRecorder : public IMediaPlayer {
public:
    void playAudio(const string& file) override { cout << "Recorder sound: " << file << endl; }
    void playVideo(const string&) override { throw runtime_error("Recorder has no screen"); }
    void showSubtitles(const string&) override {}
    void recordAudio() override { cout << "Recording" << endl; }
};
