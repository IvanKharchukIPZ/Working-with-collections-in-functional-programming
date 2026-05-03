#include <list>
#include <string>
#include <algorithm>
#include <iterator>

using namespace std;

int square_func(int x) {
    return x * x;
}

void task1() {
    list<int> numbers = {1, 2, 3, 4, 5};
    
    list<int> squared;
    transform(numbers.begin(), numbers.end(), back_inserter(squared), [](int x) { return x * x; });
    
    list<int> doubled;
    transform(numbers.begin(), numbers.end(), back_inserter(doubled), [](int x) { return x * 2; });
    
    list<string> strings;
    transform(numbers.begin(), numbers.end(), back_inserter(strings), [](int x) { return to_string(x); });
    
    list<int> squared_func;
    transform(numbers.begin(), numbers.end(), back_inserter(squared_func), square_func);
}