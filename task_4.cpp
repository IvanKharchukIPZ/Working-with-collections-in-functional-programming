#include <list>
#include <algorithm>
#include <iterator>

using namespace std;

void task4() {
    list<int> numbers = {1, 2, 3, 4, 5, 6, 7, 8};
    
    list<int> filtered;
    copy_if(numbers.begin(), numbers.end(), back_inserter(filtered), [](int x) { return x % 2 == 0; });
    
    list<int> result;
    transform(filtered.begin(), filtered.end(), back_inserter(result), [](int x) { return x * x; });
}