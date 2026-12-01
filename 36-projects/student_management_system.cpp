#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <vector>
struct Student { int id; std::string name; double marks; };
int main() {
    std::vector<Student> students; int nextId=1;
    while(true){
        std::cout<<"\n1 Add  2 List  3 Search  4 Delete  0 Exit\nChoice: ";int choice;if(!(std::cin>>choice))break;
        if(choice==0)break;
        if(choice==1){std::string name;double marks;std::cout<<"Name: ";std::getline(std::cin>>std::ws,name);std::cout<<"Marks (0-100): ";if(!(std::cin>>marks)){std::cout<<"Invalid marks.\n";break;}if(name.empty()||marks<0||marks>100){std::cout<<"Name and marks are invalid.\n";continue;}students.push_back({nextId++,name,marks});std::cout<<"Student added.\n";}
        else if(choice==2){if(students.empty())std::cout<<"No students.\n";else for(const auto&s:students)std::cout<<s.id<<": "<<s.name<<" ("<<std::fixed<<std::setprecision(2)<<s.marks<<")%\n";}
        else if(choice==3||choice==4){int id;std::cout<<"Student ID: ";if(!(std::cin>>id)){std::cout<<"Invalid ID.\n";break;}auto it=students.begin();while(it!=students.end()&&it->id!=id)++it;if(it==students.end())std::cout<<"Student not found.\n";else if(choice==3)std::cout<<it->id<<": "<<it->name<<" ("<<std::fixed<<std::setprecision(2)<<it->marks<<")%\n";else{students.erase(it);std::cout<<"Student deleted.\n";}}
        else std::cout<<"Choose a listed option.\n";
    }
    std::cout<<"Goodbye.\n";
}
