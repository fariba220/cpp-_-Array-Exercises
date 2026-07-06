#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string name[5];
    float average[5];

    for (int i = 0; i < 5; i++)
        {
        cout << "Enter student: " <<endl;
        cin >> name[i];

        cout << " avarage:" << endl;
        cin >> average[i];
    }

    cout << setw (10)<< "name :"<< setw (20)<<"avarage ;"<< endl;

    for (int i = 0; i < 5; i++) {
        cout << name[i] << "\t" << average[i] << endl;
    }

    return 0;
}
