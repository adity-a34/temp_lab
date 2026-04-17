#include <iostream>
#include <fstream>
#include <sstream>
#include <set>
#include <string>
using namespace std;

int main() {
    set<string> stopWords;
    string word, line;

    ifstream swFile("stop_words.txt");
    while (swFile >> word) stopWords.insert(word);
    swFile.close();

    ifstream storyFile("story.txt");
    ofstream outFile("story_without_stopwords.txt");

    while (getline(storyFile, line)) {
        istringstream iss(line);
        string result = "";
        while (iss >> word) {
            if (stopWords.find(word) == stopWords.end())
                result += word + " ";
        }
        if (!result.empty()) outFile << result << "\n";
    }

    storyFile.close();
    outFile.close();

    cout << "Done! Check story_without_stopwords.txt\n";
    return 0;
}