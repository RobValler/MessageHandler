/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include "client.h"

#include "iobserver.h"
#include "iobservable.h"
#include "types.h"

#include "observer.h"



CTestClient::CTestClient(std::shared_ptr<IObservable> ptr, int ID, std::vector<std::uint8_t> list)
    : mID(ID)
    , mpClient(std::make_shared<CObserver>())
    , mpServer(ptr)
    , mList(list)
{ /**/ }

CTestClient::~CTestClient()
{ /**/ }

void CTestClient::Start() {

    SObserverData data;
    data.id = mID;
    data.client = mpClient;
    data.list = mList;

    mpServer->Attach(data);
    pFunc = std::thread(&CTestClient::ThreadFunc, this);
}

void CTestClient::Stop() {

    mpServer->Detach(mID);
    mExitRequest = true;
    pFunc.join();
}

void CTestClient::Update(int id, int msgid) {

    mpClient->Update(id, msgid);
}

void CTestClient::ThreadFunc() {

    // MAIN OPERATIONAL THREAD
    while(!mExitRequest) {



        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}
