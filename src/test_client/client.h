/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#pragma once

#include <thread>
#include <atomic>
#include <memory>

class IObserver;
class IObservable;

class CTestClient {

public:
    CTestClient(std::weak_ptr<IObservable> ptr, int ID);
    ~CTestClient();
    void Start();
    void Stop();
    void Update(int id);

private:
    void ThreadFunc();
    std::thread pFunc;
    std::atomic<bool> mExitRequest{false};

    int mID{0};
    std::shared_ptr<IObserver> mpClient;
    std::shared_ptr<IObservable> mpServer;
};
