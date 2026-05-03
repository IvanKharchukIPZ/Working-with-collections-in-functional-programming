#include <list>
#include <numeric>
#include <algorithm>
#include <iterator>

using namespace std;

void task5() {
    list<int> numbers = {1, 2, 3, 4, 5, 6};
    
    list<int> filtered;
    copy_if(numbers.begin(), numbers.end(), back_inserter(filtered), [](int x) { return x > 2; });
    
    list<int> mapped;
    transform(filtered.begin(), filtered.end(), back_inserter(mapped), [](int x) { return x * 10; });
    
    int result = accumulate(mapped.begin(), mapped.end(), 0, [](int acc, int x) { return acc + x; });
}