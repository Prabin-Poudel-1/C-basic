#include <iostream>
#include <mutex>
#include <thread>
#include <vector>
int main() {
    std::mutex outputMutex;
    std::vector<std::thread> workers;
    for (int i = 1; i <= 3; ++i) {
        workers.emplace_back([i, &outputMutex] {
            std::lock_guard<std::mutex> lock(outputMutex);
            std::cout << "Worker " << i << " is running.\n";
        });
    }
    for (std::thread& worker : workers) worker.join();
    std::cout << "All workers finished.\n";
}
