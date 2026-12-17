#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <fstream>
using namespace std;

int main() {
    char choose;

    cout << "Choose a text format:";
    cout << " A) txt | B) docx\n";

    cin >> choose;

    if (choose == 'a' || choose == 'A') {
        string textName;

        cout << "Name the text document: ";
        cin >> textName;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        ofstream text(textName + ".txt");

        string textContent;

        cout << "Contents:\n";

        getline(cin, textContent);

        text << textContent << "";

        cout << "Saving...\n";

        this_thread::sleep_for(chrono::seconds(1));

        text.close();
    } else if (choose == 'B' || choose == 'b') {
        string text_Name;

        cout << "Name the text docuemnt: ";
        cin >> text_Name;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        ofstream textt(text_Name + ".docx");

        string text_Content;

        cout << "Contents:\n";

        getline(cin, text_Content);

        textt << text_Content << "";

        cout << "Saving...\n";

        this_thread::sleep_for(chrono::seconds(1));

        textt.close();
    } else {
        cout << "That input did not match the options.\n";
    }
}
