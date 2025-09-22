// COMSC-210 | Lab 13 | Amrutha Sriprasana
// Made w/ VSCode

#include <iostream>
#include <algorithm>
#include <fstream>
#include <string>

// replaced #include <array> with vector
#include <vector>

using namespace std;

/*
made function to demonstrate find member func, since it is used multiple times,
checks for student postion based on target given + outputs,
says student not found if it is out of bounds

parameter is now vector<string>, iterator belongs to vector
*/
void find_student(vector<string> ro, string target){
    vector<string>::iterator it;
    it = find(ro.begin(), ro.end(), target);
    if (it != ro.end()){
        cout << target << " found in position " << it - ro.begin() << endl;
    }
    else{
        cout << target << " not found in roster" << endl;
    }
}

// Have vector of student names for a class roster, manipulated in main
int main() {
    vector <string> roster;

    // inputting names from class_roster.txt into vector roster
    // uses getline to check if line in class_roster.txt is empty, adds line to roster vector
    ifstream names;
    names.open("class_roster.txt");
    if (names.good()){
        string student;
        while (getline(names, student)){
            roster.push_back(student);
        }
        names.close();
    }
    else {
        cout << "file not found/unable to open" << endl;
    }

    // outputs class size, should be 30
    cout << "Roster Data\n---------------\nClass Size: " << roster.size() << endl;

    // outputs unsorted vector of names
    cout << "Full Roster: ";
    for (string student : roster){
        cout << student << " ";
    }
    cout << endl;

    // outputs roster in alphabetical order
    sort(roster.begin(), roster.end());
    cout << "Alphabetically Sorted Roster: ";
    for (string student : roster){
        cout << student << " ";
    }
    cout << endl;

    // finds specific students given by name
    find_student(roster, "Ray");
    find_student(roster, "Chase");

    // finds specific students based on position in array
    cout << "Student at position 5: " << roster.at(5) << endl;
    cout << "Student at position 18: " << roster.at(18) << endl;

    return 0;
}