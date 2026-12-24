
#pragma once

#include "iobserver.h"
#include "iobservable.h"
/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include <vector>
#include <mutex>

struct SObserverData {

    int id;
    std::shared_ptr<IObserver> client;
};

class CObservable : public IObservable
{

public:
    CObservable() =default;
    ~CObservable() =default;

    void Attach(int id, std::shared_ptr<IObserver> ptr) override;
    void Detach(int id) override;
    void Notify(int id) override;
    void NotifyAll() override;

public:
    std::vector<SObserverData> mSubscribeList;
    std::mutex mmLock;
};
