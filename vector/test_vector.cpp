#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> v1;
   vector<int> v2(3,5);
   vector<int> v3 = {1,2,3};
   v1.push_back(10);
   v1.push_back(20);
   cout << v1[0] << " " << v1[1] << endl;
   for (int x : v2) {
      cout << x << " ";
   }
   cout << endl;
   for (int x : v3) {
      cout << x << " ";
   }
   cout << endl;
   v2.clear();
   cout << "v2 after clear: ";
   for (int x : v2) {
      cout << x << " ";
   }
   cout << endl;
   return 0;
}