#include <list>
#include <string>
#include <algorithm>
#include <iterator>

using namespace std;

struct Product {
    string name;
    double price;
};

void task12() {
    list<Product> products = {{"A", 100.0}, {"B", 200.0}, {"C", 300.0}};
    
    list<Product> discounted;
    transform(products.begin(), products.end(), back_inserter(discounted), [](const Product& p) {
        return Product{p.name, p.price * 0.8};
    });
    
    list<Product> filtered;
    copy_if(discounted.begin(), discounted.end(), back_inserter(filtered), [](const Product& p) { return p.price > 150.0; });
    
    list<string> names;
    transform(filtered.begin(), filtered.end(), back_inserter(names), [](const Product& p) { return p.name; });
}