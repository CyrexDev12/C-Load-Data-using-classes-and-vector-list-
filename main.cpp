#include <iostream> 
#include "record.h" 


int main () {

    std::string fileName = "data.dat"; 

    RecordList recList; 

    recList.loadData(fileName); 

    recList.print(); 

    std::string searchTerm;

    std::cout << "What would you liek to search for: "; 

    std::cin >> searchTerm; 

    recList.recordSearch(searchTerm); 

    
    return 0; 
}