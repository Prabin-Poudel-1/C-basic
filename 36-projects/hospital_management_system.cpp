#include <iostream>
#include <string>
#include <vector>
struct Patient{int id;std::string name,condition;};
int main(){std::vector<Patient>p;int next=1;while(true){std::cout<<"\n1 Register 2 List 3 Search 0 Exit\nChoice: ";int c;if(!(std::cin>>c)||c==0)break;if(c==1){std::string n,d;std::cout<<"Patient name: ";std::getline(std::cin>>std::ws,n);std::cout<<"Condition: ";std::getline(std::cin>>std::ws,d);if(n.empty()||d.empty()){std::cout<<"Name and condition are required.\n";continue;}p.push_back({next++,n,d});std::cout<<"Patient registered.\n";}else if(c==2){if(p.empty())std::cout<<"No patients.\n";for(const auto&x:p)std::cout<<x.id<<": "<<x.name<<" — "<<x.condition<<'\n';}else if(c==3){int id;std::cout<<"Patient ID: ";if(!(std::cin>>id))break;bool found=false;for(const auto&x:p)if(x.id==id){std::cout<<x.id<<": "<<x.name<<" — "<<x.condition<<'\n';found=true;break;}if(!found)std::cout<<"Patient not found.\n";}else std::cout<<"Choose a listed option.\n";}std::cout<<"Goodbye.\n";}
