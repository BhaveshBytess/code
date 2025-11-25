#include <iostream>
#include <string>

using namespace std;

const char FLAG = '$';
const char ESC = '/';

string charStuffing(string data) {
    string stuffedData = "";
    
    stuffedData += FLAG; 

    for (char ch : data) {
        if (ch == FLAG || ch == ESC) {
            stuffedData += ESC;
        }
        stuffedData += ch;
    }

    stuffedData += FLAG;
    return stuffedData;
}

string charDestuffing(string stuffedData) {
    string originalData = "";
    
    for (int i = 1; i < stuffedData.length() - 1; i++) {
        if (stuffedData[i] == ESC) {
            i++; 
            originalData += stuffedData[i];
        } else {
            originalData += stuffedData[i];
        }
    }
    return originalData;
}

int main() {
    string data;
    cout << "Enter string: ";
    getline(cin, data);
    
    cout << "Original:  " << data << endl;
    
    string sent = charStuffing(data);
    cout << "Stuffed:   " << sent << endl; 
    
    string received = charDestuffing(sent);
    cout << "Destuffed: " << received << endl;

    return 0;
}