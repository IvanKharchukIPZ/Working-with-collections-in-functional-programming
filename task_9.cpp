#include <list>
#include <numeric>

using namespace std;

void task9() {
    list<list<int>> data = {{1, 2}, {3, 4}, {5}};
    
    list<int> flat = accumulate(data.begin(), data.end(), list<int>{}, [](list<int> acc, const list<int>& lst) {
        acc.insert(acc.end(), lst.begin(), lst.end());
        return acc;
    });
}