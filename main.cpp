#include <iostream>
#include <vector> 

using namespace std;

int main() {
    
    // Declare 2 empty vectros of integers named vector1 and vector2, respectively
    vector <int> vector1 {};
    vector <int> vector2 {};
    
    // Add 10 and 20 to vector1 dynamically using push_back
    /* Display the elements in vector1 using the at() method as well as its size using the 
     size method*/
    vector1.push_back(10);
    vector1.push_back(20);
    cout << "Elements in vector1: " << endl;
    cout << vector1.at(0) <<endl;
    cout << vector1.at(1) << endl;
    cout << "The size of vector1 is: " << vector1.size() << endl;
    
    // Add 100 and 200 to vector2 dynamically using push_back
    /* Display the elements in vector2 using the at() method as well as its size using the 
     size method*/
    vector2.push_back(100);
    vector2.push_back(200);
    cout << "\nElements in vector2: " << endl;
    cout << vector2.at(0) <<endl;
    cout << vector2.at(1) << endl;
    cout << "The size of vector1 is: " << vector2.size() << endl;
    
    // Declare an empty 2D vector called vector_2d
    vector <vector <int>> vector_2d;
    
    // Add vector1 to vector_2d dynamically using push_back
    // Add vector1 to vector_2d dynamically using push_back
    vector_2d.push_back(vector1);
    vector_2d.push_back(vector2);
    
    // Display the elements in vector_2d using the at() method
    cout << "\nElements in vector_2d: " << endl;
    cout << vector_2d.at(0).at(0) << " " << vector_2d.at(0).at(1) << endl;
    cout << vector_2d.at(1).at(0) << " " << vector_2d.at(1).at(1) << endl;
    
    // Change vector1.at(0) 10 1000
    vector1.at(0) = 1000;
    
    // Display the elements in vector_2d again using the at() method
    cout << "\nElements in vector_2d: " << endl;
    cout << vector_2d.at(0).at(0) << " " << vector_2d.at(0).at(1) << endl;
    cout << vector_2d.at(1).at(0) << " " << vector_2d.at(1).at(1) << endl;
    
    // Display the elements in vector1
    cout << "\nElements in vector1: " << endl;
    cout << vector1.at(0) <<endl;
    cout << vector1.at(1) << endl;
    
    return 0;
}

// I was expecting that the value at position (0)(0) in vector_2d will change to 1000.
// For the value to change, the new value of vector1.at(0) should be added dynamically to vector_2d.