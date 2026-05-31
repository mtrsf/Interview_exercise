#include "producer.hpp"

#include <thread>
#include <chrono>

void producer(
    std::queue<int> &buffer,
    std::mutex &mutex,
    std::condition_variable &cv)
{
    int value = 1;

    while (true)
    {
        {
            std::lock_guard<std::mutex> lock(mutex);
            buffer.push(value++);
        }

        cv.notify_one();

        std::this_thread::sleep_for(
            std::chrono::milliseconds(100));
    }
}