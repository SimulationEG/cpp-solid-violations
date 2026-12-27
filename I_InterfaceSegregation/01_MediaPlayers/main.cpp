#include "Radio.h"
#include "Television.h"
#include "VoiceRecorder.h"
using namespace std;

int main() {
    Television tv;
    tv.playVideo("match.mp4");
    tv.showSubtitles("Goal!");

    Radio radio;
    radio.playAudio("news.mp3");

    VoiceRecorder recorder;
    recorder.recordAudio();
    recorder.playAudio("note.mp3");
}
