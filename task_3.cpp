#include <list>
#include <numeric>
#include <algorithm>

using namespace std;

void task3() {
    list<int> numbers = {1, 2, 3, 4, 5};
    
    int sum = accumulate(numbers.begin(), numbers.end(), 0, [](int acc, int x) { return acc + x; });
    int prod = accumulate(numbers.begin(), numbers.end(), 1, [](int acc, int x) { return acc * x; });
    int max_val = accumulate(numbers.begin(), numbers.end(), numbers.front(), [](int acc, int x) { return max(acc, x); });
    int min_val = accumulate(numbers.begin(), numbers.end(), numbers.front(), [](int acc, int x) { return min(acc, x); });
}