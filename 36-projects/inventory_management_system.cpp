#include <iostream>
#include <string>
#include <vector>
struct Item{int id,quantity;std::string name;};
int main(){std::vector<Item>items;int next=1;while(true){std::cout<<"\n1 Add item 2 List 3 Find 0 Exit\nChoice: ";int c;if(!(std::cin>>c)||c==0)break;if(c==1){std::string n;int q;std::cout<<"Name: ";std::getline(std::cin>>std::ws,n);std::cout<<"Quantity: ";if(!(std::cin>>q))break;if(n.empty()||q<0){std::cout<<"Invalid name or quantity.\n";continue;}items.push_back({next++,q,n});std::cout<<"Item added.\n";}else if(c==2){if(items.empty())std::cout<<"Inventory is empty.\n";for(const auto&x:items)std::cout<<x.id<<": "<<x.name<<" (quantity "<<x.quantity<<")\n";}else if(c==3){int id;std::cout<<"Item ID: ";if(!(std::cin>>id))break;bool found=false;for(const auto&x:items)if(x.id==id){std::cout<<x.id<<": "<<x.name<<" (quantity "<<x.quantity<<")\n";found=true;break;}if(!found)std::cout<<"Item not found.\n";}else std::cout<<"Choose a listed option.\n";}std::cout<<"Goodbye.\n";}
