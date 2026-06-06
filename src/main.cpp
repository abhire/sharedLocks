#include "../include/DNSCache.h"
#include <chrono>
#include <iostream>
#include <mutex>
#include <thread>
#include <vector>

std::mutex cout_mutex;

void WriterTask(DNSCache &cache) {

    std::this_thread::sleep_for(std::chrono::seconds(1));

    cache.update("google.com", "6.78.61.23");

    {
        std::lock_guard lock(cout_mutex);
        std::cout << "Writer updated google to 6.78.61.23" << std::endl;
    }
}

void ReaderTask(const DNSCache &cache, int reader) {
    for (int i = 0; i < 5; i++) {
        auto ip = cache.resolve("google.com");

        {
            std::lock_guard lock(cout_mutex);
            std::cout << "Reader" << reader << " read google ip as " << ip << std::endl;
        }

        std::this_thread::sleep_for(std::chrono::milliseconds(300));
    }
}

int main() {
    DNSCache cache;
    cache.update("google.com", "9.9.9.9");

    std::thread writer(WriterTask, std::ref(cache));

    std::vector<std::thread> readers;

    for (int i = 0; i < 5; i++)
        readers.emplace_back(ReaderTask, std::cref(cache), i);

    for (auto &reader : readers)
        reader.join();

    writer.join();

    return 0;
}
