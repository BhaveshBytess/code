#include <iostream>
#include <vector>
using namespace std;

int calc(vector<int> arr) {
    int sum = 0;
    for (int x : arr) sum += x;
    
    while (sum > 255) {
        sum = (sum & 0xFF) + (sum >> 8);
    }
    
    return (~sum) & 0xFF;
}

int main() {
    vector<int> data = {10, 15, 20, 25};
    int cs = calc(data);
    
    cout << "Generated Checksum: " << cs << endl;

    vector<int> rx = data;
    rx.push_back(cs);
    
    if (calc(rx) == 0) 
        cout << "Receiver 1: No Error" << endl;
    else 
        cout << "Receiver 1: Error Detected" << endl;

    vector<int> bad_rx = {10, 15, 12, 25};
    bad_rx.push_back(cs);

    if (calc(bad_rx) == 0) 
        cout << "Receiver 2: No Error" << endl;
    else 
        cout << "Receiver 2: Error Detected" << endl;

    return 0;
}