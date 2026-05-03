#include <list>
#include <numeric>
#include <algorithm>
#include <iterator>

using namespace std;

void task11() {
    list<double> sales = {100.0, 200.0, 300.0, 400.0};
    
    list<double> discounted;
    transform(sales.begin(), sales.end(), back_inserter(discounted), [](double s) { return s * 0.9; });
    
    double total = accumulate(discounted.begin(), discounted.end(), 0.0, [](double acc, double s) { return acc + s; });
    double avg_check = discounted.empty() ? 0 : total / discounted.size();
    
    double max_sale = accumulate(discounted.begin(), discounted.end(), 0.0, [](double acc, double s) { return max(acc, s); });
}