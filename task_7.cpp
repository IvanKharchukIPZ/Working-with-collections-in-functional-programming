#include <list>
#include <string>
#include <algorithm>
#include <iterator>

using namespace std;

struct User {
    string name;
    int age;
};

void task7() {
    list<User> users = {{"Alice", 25}};
    
    list<string> formatted;
    transform(users.begin(), users.end(), back_inserter(formatted), [](const User& u) { 
        return u.name + " (" + to_string(u.age) + ")"; 
    });
}