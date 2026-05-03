#include <list>
#include <algorithm>
#include <iterator>

using namespace std;

void task2() {
    list<int> numbers = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
    list<int> evens;
    copy_if(numbers.begin(), numbers.end(), back_inserter(evens), [](int x) { return x % 2 == 0; });
    
    list<int> greater_than_5;
    copy_if(numbers.begin(), numbers.end(), back_inserter(greater_than_5), [](int x) { return x > 5; });
    
    list<int> multiples_of_3;
    copy_if(numbers.begin(), numbers.end(), back_inserter(multiples_of_3), [](int x) { return x % 3 == 0; });
}