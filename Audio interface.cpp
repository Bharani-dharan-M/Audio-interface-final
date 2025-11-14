#include <iostream>
#include <string>
using namespace std;
int main() {
    string songs[5] = {"Nenja yezhu", "Kun Faya Kun", "Roja Roja", "Nilavae Vaa", "Paarkadhey oru madhiri"};
    int currentSong = -1; // no song selected yet
    bool isPlaying = false;
    int volume = 50; // knob value (0 to 100)
    int choice;
    cout << " SIMPLE AUDIO INTERFACE \n";
    cout << "----------------------------\n";
    while (true) {
        cout << "\nOptions:\n";
        cout << "1. Show song list\n";
        cout << "2. Select a song\n";
        cout << "3. Play song\n";
        cout << "4. Pause song\n";
        cout << "5. Adjust volume knob\n";
        cout << "6. Show current status\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
    cin >> choice;
        switch (choice) {
            case 1:
                cout << "\nAvailable Songs:\n";
                for (int i = 0; i < 5; i++) {
                    cout << i + 1 << ". " << songs[i] << endl;
                }
                break;
            case 2:
                cout << "Enter song number (1-5): ";
                cin >> currentSong;
                if (currentSong >= 1 && currentSong <= 5) {
                    cout << "Selected: " << songs[currentSong - 1] << endl;
                    isPlaying = false;
                } else {
                    cout << "Invalid choice!\n";
                    currentSong = -1;
                }
                break;
            case 3:
                if (currentSong == -1)
                    cout << "Please select a song first!\n";
  else if (isPlaying)
                    cout << "Song already playing!\n";
                else {
                    cout << " Playing: " << songs[currentSong - 1] << endl;
                    isPlaying = true;
                }
                break;
            case 4:
                if (!isPlaying)
                    cout << "No song is playing!\n";
                else {
                    cout << " Paused: " << songs[currentSong - 1] << endl;
                    isPlaying = false;
                }
                break;
            case 5:
                cout << "Enter volume (0–100): ";
                cin >> volume;
                if (volume < 0 || volume > 100) {
                    cout << "Invalid volume! Setting to 50.\n";
                    volume = 50;
                }
cout << " Volume set to: " << volume << "%\n";
                break;
            case 6:
                cout << "\n--- CURRENT STATUS ---\n";
                if (currentSong != -1)
                    cout << "Song: " << songs[currentSong - 1] << endl;
                else
                    cout << "Song: None selected\n";
                cout << "Status: " << (isPlaying ? "Playing" : "Paused/Stopped") << endl;
                cout << "Volume: " << volume << "%\n";
                break;
            case 7:
                cout << "Goodbye! \n";
                return 0;
            default:
                cout << "Invalid option! Try again.\n";
        }
    }
}




