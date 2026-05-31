#include "producer.hpp"
#include "consumer.hpp"

#include <queue>
#include <mutex>
#include <condition_variable>
#include <thread>

int main()
{
    std::queue<int> buffer;
    std::mutex mutex;
    std::condition_variable cv;

    std::thread producerThread(
        producer,
        std::ref(buffer),
        std::ref(mutex),
        std::ref(cv));

    std::thread consumerThread(
        consumer,
        std::ref(buffer),
        std::ref(mutex),
        std::ref(cv));

    producerThread.join();
    consumerThread.join();

    return 0;
}