#ifndef RECORDS_H
#define RECORD_H
#include <iostream>
#include <vector>


class Record {
    private: 

    std::string name; 
    std::string artist; 
    int id; 

    public: 
    Record(std::string name_, std::string artist_, int id_) 
    : name(name_), artist(artist_), id(id_)    {} 

    Record() :
    name(""), artist(""), id(0)  {} // Default Constructor 

    void print(); 

    std::string getName() const {
        return name; 
    }

    std::string Getartist() const {
        return artist;
    }

};



class RecordList {
    private:
    std::vector<Record> list; 

    public: 
    RecordList() : // Constructor to initialize the list 
    list() {}

    void loadData(std::string filename);

    void print();

    void recordSearch(const std::string searchTerm);
};













#endif