#include <iostream>
#include <mutex>
#include <thread>
#include <vector>
int main(){int total=0;std::mutex lock;std::vector<std::thread>workers;for(int i=0;i<4;i++)workers.emplace_back([&]{for(int j=0;j<10000;j++){std::lock_guard<std::mutex> guard(lock);++total;}});for(auto&worker:workers)worker.join();std::cout<<"Final counter: "<<total<<'\n';}
