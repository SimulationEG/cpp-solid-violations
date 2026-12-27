#pragma once
#include <string>
using namespace std;

class IMediaPlayer {
public:
    virtual ~IMediaPlayer() = default;
    virtual void playAudio(const string& file) = 0;
    virtual void playVideo(const string& file) = 0;
    virtual void showSubtitles(const string& text) = 0;
    virtual void recordAudio() = 0;
};
