
#pragma once

#include "iobserver.h"
#include "iobservable.h"
/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include "types.h"

#include <vector>
#include <mutex>

struct SObserverData;

class CObservable : public IObservable
{

public:
    CObservable() =default;
    ~CObservable() =default;

    void Attach(const SObserverData& data) override;
    void Detach(int id) override;
    void Notify(int msgid) override;
    void NotifyAll() override;
    void Clear() override;

public:
    std::vector<SObserverData> mSubscribeList;
    std::mutex mmLock;
};
