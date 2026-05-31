#pragma once

#include <queue>
#include <mutex>
#include <condition_variable>

void consumer(
    std::queue<int> &buffer,
    std::mutex &mutex,
    std::condition_variable &cv);