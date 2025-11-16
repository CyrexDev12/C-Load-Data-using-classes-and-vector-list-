#include <iostream>
#include <fstream> // Include to load files 
#include "record.h" 
#include <string> 
#include <sstream> // Include to delimit and parse 
using namespace std; 


void RecordList::loadData(std::string filename) {
    ifstream file(filename); // Open the file 

    string line; 

    while (getline(file, line)) {
        stringstream ss(line); 

        string name; 
        getline(ss, name, ',');

        string artist; 
        getline(ss, artist, ','); 

        string idString; 
         getline(ss, idString); 
         int id = stoi(idString);


         Record record(name, artist, id); 
        
        list.emplace_back(record);
    }

}



void Record::print() {
    cout << "Name: " << name << " Artist: " << artist << " ID: " << id << endl; 
}


void RecordList::print() {
    for (Record r : list) {
        r.print();
    }
}


void RecordList::recordSearch(string searchterm) {
    for (Record r : list) {
        string name = r.getName(); 
        string artist = r.Getartist(); 
        
        if (name.find(searchterm) != string::npos || artist.find(searchterm) != string::npos) {
            r.print();
        }
    }
}
