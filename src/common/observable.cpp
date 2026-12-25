/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include <iostream>
#include <algorithm>

#include "observable.h"
#include "types.h"

void CObservable::Attach(const SObserverData& data) {

    if(!data.client) {
        return;
    }

    SObserverData local_data = data;

    std::lock_guard<std::mutex> guard(mmLock);
    mSubscribeList.push_back(data);
    std::cout << "ID " << std::to_string(local_data.id) << " attached" << std::endl;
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

void CObservable::Notify(int msgid) {

    std::lock_guard<std::mutex> guard(mmLock);
    for(const auto& it_client : mSubscribeList) {

        for(const auto& it_list : it_client.list) {
            if(msgid == it_list) {
                it_client.client->Update(it_client.id, msgid);
                break;
            }
        }
        // no break here because we need to check the whole of mSubscribeList
    }
}

void CObservable::NotifyAll() {

    std::lock_guard<std::mutex> guard(mmLock);
    std::cout << "NotifyAll() not implemented yet " << std::endl;
}

void CObservable::Clear() {

    mSubscribeList.clear();
}
