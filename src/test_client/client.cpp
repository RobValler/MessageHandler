/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include "client.h"

#include "iobserver.h"
#include "iobservable.h"

#include "observer.h"

CTestClient::CTestClient(std::weak_ptr<IObservable> ptr, int ID)
    : mID(ID)
    , mpClient(std::make_shared<CObserver>())
    , mpServer(ptr)
{ /**/ }

CTestClient::~CTestClient()
{ /**/ }

void CTestClient::Start() {

    mpServer->Attach(mID, mpClient);
    pFunc = std::thread(&CTestClient::ThreadFunc, this);
}

void CTestClient::Stop() {

    mpServer->Detach(mID);
    mExitRequest = true;
    pFunc.join();
}

void CTestClient::Update(int id) {

    mpClient->Update(id);
}

void CTestClient::ThreadFunc() {

    // MAIN OPERATIONAL THREAD
    while(!mExitRequest) {



        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}
