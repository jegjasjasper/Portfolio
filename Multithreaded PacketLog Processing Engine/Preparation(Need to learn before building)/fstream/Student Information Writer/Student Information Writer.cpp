#include <iostream>
#include <string>
#include <fstream>


int main(){
    std::string name;
    int age;
    double grade;

    std::cout << "What's the student name?: ";
    std::cin >> name;
    std::cout << "What's the student age?: ";
    std::cin >> age;
    std::cout << "What's the student grade?: ";
    std::cin >> grade;


    std::ofstream outFile;

    outFile.open("student.txt");

    if(outFile.fail()){
        std::cout << "file failed to open\n";
    }

   outFile << "Student Information\n";
   outFile << "Name: " << name << '\n';
   outFile << "Age: " << age << '\n';


    return 0;


}