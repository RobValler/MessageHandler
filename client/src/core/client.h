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
#include <vector>
#include <cstdint>


class IObserver;
class IObservable;

class CTestClient {

public:
    CTestClient(std::shared_ptr<IObservable> ptr, int ID, std::vector<std::uint8_t> list);
    ~CTestClient();
    void Start();
    void Stop();
    void Update(int id, int msgid);

private:
    void ThreadFunc();
    std::thread pFunc;
    std::atomic<bool> mExitRequest{false};

    int mID{0};
    std::shared_ptr<IObserver> mpClient;
    std::shared_ptr<IObservable> mpServer;
    std::vector<std::uint8_t> mList;
};
