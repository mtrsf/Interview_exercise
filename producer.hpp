#pragma once

#include <queue>
#include <mutex>
#include <condition_variable>

void producer(
    std::queue<int> &buffer,
    std::mutex &mutex,
    std::condition_variable &cv);