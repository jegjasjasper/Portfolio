#include <iostream>
#include <vector>
#include <fstream>

struct Employee {

    std::string name;
    int employeeID;
    double salary;



};

int main(){

    std::vector<Employee> employee;
    int total = 0;

    employee.push_back({"Aaroon", 100, 2000});
    employee.push_back({"Banner", 101, 1900});
    employee.push_back({"Cammy", 102, 2100});
    employee.push_back({"Dan", 103, 2200});
    employee.push_back({"Edgar", 104, 2500});

    std::ofstream outFile;

    outFile.open("salary_report.txt");

    if(outFile.fail()){
        std::cout << "Failed to open the file\n";
        return 1;
    }

    outFile << "EMPLOYEE SALARY REPORT";
    outFile << std::endl;

    for(const Employee& E : employee){
    outFile << "Employee: " << E.name << '\n';
    outFile << "ID: " << E.employeeID << '\n';
    outFile << "Salary: " << E.salary << '\n';
    outFile << std::endl;

    total += E.salary;
    }

    int avg_salary = total / employee.size();

    outFile << "Total Salary: " << total << '\n';
    outFile << "Average Salary: " << avg_salary << '\n';

    outFile.close();




return 0;

}