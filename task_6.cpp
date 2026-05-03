#include <list>
#include <string>
#include <algorithm>
#include <numeric>
#include <iterator>

using namespace std;

struct User {
    string name;
    int age;
};

void task6() {
    list<User> users = {{"Alice", 25}, {"Bob", 35}, {"Charlie", 30}};
    
    list<string> names;
    transform(users.begin(), users.end(), back_inserter(names), [](const User& u) { return u.name; });
    
    list<User> older_than_30;
    copy_if(users.begin(), users.end(), back_inserter(older_than_30), [](const User& u) { return u.age > 30; });
    
    int total_age = accumulate(users.begin(), users.end(), 0, [](int acc, const User& u) { return acc + u.age; });
    double avg_age = users.empty() ? 0 : static_cast<double>(total_age) / users.size();
}