#ifndef DNSCACHE_H
#define DNSCACHE_H

#include <shared_mutex>
#include <string>
#include <unordered_map>

class DNSCache {

  public:
    std::string resolve(const std::string &domain) const;

    void update(const std::string &domain, const std::string &ip);

  private:
    std::unordered_map<std::string, std::string> m_cache;
    mutable std::shared_mutex m_shMutex;
};

#endif
