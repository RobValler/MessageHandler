/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include "core.h"

#include "observable.h"

#include <chrono>

struct SPimpl {

    std::shared_ptr<IObservable> pObservable;
};

CCore::CCore()
    : pImpl(std::make_unique<SPimpl>())
{
    pImpl->pObservable = std::make_unique<CObservable>();
}

CCore::~CCore()
{ /**/ }

void CCore::Start() {

    pFunc = std::thread(&CCore::ThreadFunc, this);
}

void CCore::Stop() {

    mExitRequest = true;
    pFunc.join();
}

std::weak_ptr<IObservable> CCore::GetHndl() {
    return pImpl->pObservable;
}

void CCore::ThreadFunc() {

    //test case


     // MAIN OPERATIONAL THREAD
    while(!mExitRequest) {

        pImpl->pObservable->Notify(1);
        pImpl->pObservable->Notify(3);

        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}
