#include <list>
#include <numeric>
#include <algorithm>
#include <iterator>

using namespace std;

struct Order {
    int id;
    list<int> items;
};

void task8() {
    list<Order> orders = {{1, {100, 200}}, {2, {50, 50, 50}}};
    
    list<int> order_sums;
    transform(orders.begin(), orders.end(), back_inserter(order_sums), [](const Order& o) {
        return accumulate(o.items.begin(), o.items.end(), 0, [](int acc, int x) { return acc + x; });
    });
    
    int total_sum = accumulate(order_sums.begin(), order_sums.end(), 0, [](int acc, int x) { return acc + x; });
    int max_sum = accumulate(order_sums.begin(), order_sums.end(), 0, [](int acc, int x) { return max(acc, x); });
}