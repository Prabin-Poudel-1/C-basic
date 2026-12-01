#include <iostream>
#include <string>
#include <vector>
struct Book{int id;std::string title;bool borrowed=false;};
int main(){std::vector<Book>books;int next=1;while(true){std::cout<<"\n1 Add 2 List 3 Borrow/return 0 Exit\nChoice: ";int c;if(!(std::cin>>c))break;if(c==0)break;if(c==1){std::string title;std::cout<<"Title: ";std::getline(std::cin>>std::ws,title);if(title.empty()){std::cout<<"Title required.\n";continue;}books.push_back({next++,title,false});std::cout<<"Book added.\n";}else if(c==2){if(books.empty())std::cout<<"No books.\n";for(const auto&b:books)std::cout<<b.id<<": "<<b.title<<" — "<<(b.borrowed?"borrowed":"available")<<'\n';}else if(c==3){int id;std::cout<<"Book ID: ";if(!(std::cin>>id))break;bool found=false;for(auto&b:books)if(b.id==id){b.borrowed=!b.borrowed;std::cout<<(b.borrowed?"Book borrowed.\n":"Book returned.\n");found=true;break;}if(!found)std::cout<<"Book not found.\n";}else std::cout<<"Choose a listed option.\n";}std::cout<<"Goodbye.\n";}
