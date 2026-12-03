#include <iostream>
#include <string>
#include <vector>
#include <cctype>
struct Contact{int id;std::string name,phone;};
std::string lower(std::string s){for(char&c:s)c=static_cast<char>(std::tolower(static_cast<unsigned char>(c)));return s;}
int main(){std::vector<Contact>contacts;int next=1;while(true){std::cout<<"\n1 Add 2 List 3 Search 0 Exit\nChoice: ";int c;if(!(std::cin>>c)||c==0)break;if(c==1){std::string n,p;std::cout<<"Name: ";std::getline(std::cin>>std::ws,n);std::cout<<"Phone: ";std::getline(std::cin>>std::ws,p);if(n.empty()||p.empty()){std::cout<<"Name and phone are required.\n";continue;}contacts.push_back({next++,n,p});std::cout<<"Contact added.\n";}else if(c==2){if(contacts.empty())std::cout<<"No contacts.\n";for(const auto&x:contacts)std::cout<<x.id<<": "<<x.name<<" — "<<x.phone<<'\n';}else if(c==3){std::string n;std::cout<<"Search name: ";std::getline(std::cin>>std::ws,n);bool found=false;for(const auto&x:contacts)if(lower(x.name)==lower(n)){std::cout<<x.id<<": "<<x.name<<" — "<<x.phone<<'\n';found=true;}if(!found)std::cout<<"Contact not found.\n";}else std::cout<<"Choose a listed option.\n";}std::cout<<"Goodbye.\n";}
