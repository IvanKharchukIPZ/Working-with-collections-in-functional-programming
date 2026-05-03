#include <list>
#include <string>
#include <algorithm>
#include <numeric>
#include <functional>
#include <any>
#include <iterator>

using namespace std;

struct Transaction {
    double amount;
    string currency;
};

any run_pipeline(any data, const list<function<any(any)>>& steps) {
    for (const auto& step : steps) {
        data = step(data);
    }
    return data;
}

void task13() {
    list<Transaction> transactions = {{100, "USD"}, {200, "EUR"}, {150, "USD"}};

    auto filter_usd = [](any d) -> any {
        auto txs = any_cast<list<Transaction>>(d);
        list<Transaction> res;
        copy_if(txs.begin(), txs.end(), back_inserter(res), [](const Transaction& t) { return t.currency == "USD"; });
        return res;
    };

    auto convert_to_uah = [](any d) -> any {
        auto txs = any_cast<list<Transaction>>(d);
        list<Transaction> res;
        transform(txs.begin(), txs.end(), back_inserter(res), [](const Transaction& t) {
            return Transaction{t.amount * 40.0, "UAH"};
        });
        return res;
    };

    auto sum_all = [](any d) -> any {
        auto txs = any_cast<list<Transaction>>(d);
        return accumulate(txs.begin(), txs.end(), 0.0, [](double acc, const Transaction& t) { return acc + t.amount; });
    };

    list<function<any(any)>> steps = {filter_usd, convert_to_uah, sum_all};
    
    double result = any_cast<double>(run_pipeline(transactions, steps));
}