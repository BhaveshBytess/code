#include <iostream>
using namespace std;

int main() {
    int w, f;

    cout << "Enter Window Size: ";
    cin >> w;

    cout << "Enter Total Number of Frames: ";
    cin >> f;

    cout << "\n--- Transmission Starts ---\n";

    for (int i = 1; i <= w && i <= f; i++) {
        cout << "[Sender] Sending Frame " << i << endl;
    }

    for (int i = 1; i <= f; i++) {
        cout << "[Receiver] ACK for Frame " << i << endl;

        int next_frame = i + w;
        if (next_frame <= f) {
            cout << "[Sender] Window slides. Sending Frame " << next_frame << endl;
        }
    }

    cout << "\nTransmission Complete." << endl;
    return 0;
}