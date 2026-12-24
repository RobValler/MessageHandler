/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include <iostream>
#include <algorithm>

#include "observable.h"

void CObservable::Attach(int id, std::shared_ptr<IObserver> ptr) {

    if(!ptr) {
        return;
    }

    SObserverData data;
    data.id = id;
    data.client = ptr;
    std::lock_guard<std::mutex> guard(mmLock);

    mSubscribeList.push_back(data);
    std::cout << "ID " << std::to_string(id) << " attached" << std::endl;
}

void CObservable::Detach(int id) {

    std::lock_guard<std::mutex> guard(mmLock);
    mSubscribeList.erase(
        std::remove_if(mSubscribeList.begin(), mSubscribeList.end(), [id](const SObserverData& item) {
            return item.id == id;
        }),
        mSubscribeList.end()
        );
    std::cout << "ID " << std::to_string(id) << " detached" << std::endl;
}

void CObservable::Notify(int id) {

    std::lock_guard<std::mutex> guard(mmLock);
    for(const auto& it : mSubscribeList) {
        if(id == it.id) {
            it.client->Update(id);
            break;
        }
    }
}

void CObservable::NotifyAll() {

    std::lock_guard<std::mutex> guard(mmLock);
    std::cout << "NotifyAll() not implemented yet " << std::endl;
}
