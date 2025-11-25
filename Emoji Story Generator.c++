#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> emojis = {"😀","🐱","🚀","🍕","🏆","🎵","🌍"};
    srand(time(0));
    cout << "Story: " 
         << emojis[rand()%emojis.size()] 
         << emojis[rand()%emojis.size()] 
         << emojis[rand()%emojis.size()] 
         << endl;
    return 0;
}
