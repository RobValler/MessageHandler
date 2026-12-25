

#pragma once

#include <memory>
#include <cstdint>
#include <vector>

class IObserver;

struct SObserverData {
    int id;
    std::shared_ptr<IObserver> client;
    std::vector<std::uint8_t> list;
};
