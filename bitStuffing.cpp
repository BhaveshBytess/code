#include <iostream>
#include <string>

using namespace std;

string bitStuffing(string data) {
    string stuffedData = "";
    int count = 0;

    for (char bit : data) {
        if (bit == '1') {
            count++;
            stuffedData += bit;
        } else {
            count = 0;
            stuffedData += bit;
        }

        if (count == 5) {
            stuffedData += '0';
            count = 0; 
        }
    }
    return stuffedData;
}

string bitDestuffing(string stuffedData) {
    string originalData = "";
    int count = 0;

    for (int i = 0; i < stuffedData.length(); i++) {
        if (stuffedData[i] == '1') {
            count++;
            originalData += stuffedData[i];
        } else {
            if (count == 5) {
                count = 0;
            } else {
                count = 0;
                originalData += stuffedData[i];
            }
        }
    }
    return originalData;
}

int main() {
    string data;
    cout << "Enter bit string: ";
    cin >> data;
    
    cout << "Original Data: " << data << endl;
    
    string sent = bitStuffing(data);
    cout << "Stuffed Data:  " << sent << endl; 
    
    string received = bitDestuffing(sent);
    cout << "Destuffed Data:" << received << endl;

    return 0;
}