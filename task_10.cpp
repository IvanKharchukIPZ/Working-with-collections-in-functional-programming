#include <list>
#include <string>
#include <algorithm>
#include <numeric>
#include <cctype>
#include <iterator>

using namespace std;

void task10() {
    list<string> words = {"apple", "banana", "kiwi"};
    
    list<string> upper_words;
    transform(words.begin(), words.end(), back_inserter(upper_words), [](string w) {
        transform(w.begin(), w.end(), w.begin(), ::toupper);
        return w;
    });
    
    list<string> long_words;
    copy_if(words.begin(), words.end(), back_inserter(long_words), [](const string& w) { return w.length() > 4; });
    
    int total_chars = accumulate(words.begin(), words.end(), 0, [](int acc, const string& w) { return acc + w.length(); });
}