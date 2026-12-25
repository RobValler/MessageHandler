/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#pragma once

#include "iobservable.h"

#include <thread>
#include <atomic>
#include <memory>

class IObservable;

class CCore {

public:
    CCore();
    ~CCore();
    void Start();
    void Stop();
    std::shared_ptr<IObservable> GetHndl();

private:
    void ThreadFunc();
    std::thread pFunc;
    std::atomic<bool> mExitRequest{false};
    std::shared_ptr<IObservable> mpObservable;
};
