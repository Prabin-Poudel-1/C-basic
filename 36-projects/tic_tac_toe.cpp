#include <iostream>
bool won(const char b[9],char p){const int lines[8][3]={{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};for(const auto&l:lines)if(b[l[0]]==p&&b[l[1]]==p&&b[l[2]]==p)return true;return false;}
void show(const char b[9]){for(int r=0;r<3;r++){std::cout<<' '<<b[r*3]<<" | "<<b[r*3+1]<<" | "<<b[r*3+2]<<'\n';if(r<2)std::cout<<"---+---+---\n";}}
int main(){char b[9]={'1','2','3','4','5','6','7','8','9'},p='X';for(int turn=0;turn<9;turn++){show(b);std::cout<<"Player "<<p<<", choose square 1-9: ";int pos;if(!(std::cin>>pos))return 0;--pos;if(pos<0||pos>8||b[pos]=='X'||b[pos]=='O'){std::cout<<"Invalid or occupied square.\n";--turn;continue;}b[pos]=p;if(won(b,p)){show(b);std::cout<<"Player "<<p<<" wins!\n";return 0;}p=p=='X'?'O':'X';}show(b);std::cout<<"Draw.\n";}
