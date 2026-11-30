#include <condition_variable>
#include <iostream>
#include <mutex>
#include <queue>
#include <thread>
int main(){std::queue<int>buffer;std::mutex mutex;std::condition_variable ready;const int capacity=3,stop=-1;std::thread producer([&]{for(int value=1;value<=5;value++){std::unique_lock<std::mutex>lock(mutex);ready.wait(lock,[&]{return buffer.size()<capacity;});buffer.push(value);std::cout<<"Produced "<<value<<'\n';lock.unlock();ready.notify_all();}std::unique_lock<std::mutex>lock(mutex);ready.wait(lock,[&]{return buffer.size()<capacity;});buffer.push(stop);lock.unlock();ready.notify_all();});std::thread consumer([&]{while(true){std::unique_lock<std::mutex>lock(mutex);ready.wait(lock,[&]{return !buffer.empty();});int value=buffer.front();buffer.pop();lock.unlock();ready.notify_all();if(value==stop)break;std::cout<<"Consumed "<<value<<'\n';}});producer.join();consumer.join();std::cout<<"Finished.\n";}
