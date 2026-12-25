/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include "core.h"

#include "observable.h"
#include "message_id.h"

#include <chrono>


CCore::CCore()
    : mpObservable( std::make_shared<CObservable>())
{ /**/ }

CCore::~CCore()
{ /**/ }

void CCore::Start() {

    pFunc = std::thread(&CCore::ThreadFunc, this);
}

void CCore::Stop() {

    mpObservable->Clear();
    mExitRequest = true;
    pFunc.join();
}

std::shared_ptr<IObservable> CCore::GetHndl() {
    return mpObservable;
}

void CCore::ThreadFunc() {

    //test case


     // MAIN OPERATIONAL THREAD
    while(!mExitRequest) {


        //mpObservable->Notify(MSGID_TWO);

        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}
