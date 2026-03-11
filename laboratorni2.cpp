#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>
#include <vector>
using namespace std;
int main() {
	vector<string> filenames = { "123.txt", "456.txt", "789.txt" };

	for (const string& filename : filenames) {
		ofstream file(filename);
		if (!file.is_open()) {
			cout << "ALARM!" << endl;
			continue; }
		else {
			int k = 0;
			while (k < 10) {
				file << rand() % 10 + 1 << " ";
				k += 1; }
			file.close();
			cout << "Vse good, sdelano" << endl;
		}
	}
	return 0;
}
