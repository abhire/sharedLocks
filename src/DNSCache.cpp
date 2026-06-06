#include "../include/DNSCache.h"
#include <mutex>

std::string DNSCache::resolve(const std::string &domain) const {
    {
        std::shared_lock lock(m_shMutex);
        auto itr = m_cache.find(domain);
        if (itr != m_cache.end()) {
            return itr->second;
        } else {
            return "NOT FOUND";
        }
    }
}

void DNSCache::update(const std::string &domain, const std::string &ip) {
    std::lock_guard lock(m_shMutex);
    m_cache[domain] = ip;
}
