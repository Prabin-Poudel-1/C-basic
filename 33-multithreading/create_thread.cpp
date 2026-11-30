#include <iostream>
#include <thread>
int main() {
    std::thread worker([] { std::cout << "Worker thread is running.\n"; });
    worker.join();
    std::cout << "Main thread finished.\n";
}
