#include <iostream>
using namespace std;

int main() {
  int items;
  double price = 10 ;
  char  currency = '$';

  cout << "items: ";
  cin >> items;

  auto total_cost= items * price ;
  
  cout << "price: " << price << currency << "\n";
  cout << "total_costs: " << total_cost << currency << "\n";
  return 0; 
}