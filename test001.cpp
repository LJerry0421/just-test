#include <iostream>
#include <vector>
using namespace std;
int main() {
	std::vector<int> numbers{1, 2, 3, 4, 5};
    for(auto i: numbers) {
        std::cout << i << "\n";
    }
	return 0;
}
