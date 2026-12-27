#pragma once
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Exam {
public:
    Exam(const string& student, const vector<char>& correctAnswers)
        : student_(student), correctAnswers_(correctAnswers) {}

    void answer(char choice) { answers_.push_back(choice); }

    double score() const {
        int correct = 0;
        for (size_t i = 0; i < answers_.size() && i < correctAnswers_.size(); i++)
            if (answers_[i] == correctAnswers_[i]) correct++;
        return 100.0 * correct / correctAnswers_.size();
    }

    bool passed() const { return score() >= 50; }

    string toHtml() const {
        string color = passed() ? "green" : "red";
        return "<h1>" + student_ + "</h1><p style='color:" + color + "'>"
             + to_string(static_cast<int>(score())) + "%</p>";
    }

    void saveCertificate() const {
        if (!passed()) return;
        ofstream file("certificate.txt");
        file << "Congratulations " << student_;
        cout << "Saved certificate.txt" << endl;
    }

    void sendSmsToParent(const string& phone) const {
        cout << "SMS to " << phone << ": " << student_
             << (passed() ? " passed" : " did not pass") << endl;
    }

private:
    string student_;
    vector<char> correctAnswers_;
    vector<char> answers_;
};
