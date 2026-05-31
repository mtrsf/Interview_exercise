#include "consumer.hpp"

#include <iostream>

void consumer(
    std::queue<int> &buffer,
    std::mutex &mutex,
    std::condition_variable &cv)
{
    while (true)
    {
        std::unique_lock<std::mutex> lock(mutex);

        cv.wait(lock, [&buffer]
                { return buffer.size() >= 10; });

        int sum = 0;

        for (int i = 0; i < 10; ++i)
        {
            sum += buffer.front();
            buffer.pop();
        }

        lock.unlock();

        std::cout << "Sum = "
                  << sum
                  << std::endl;
    }
}