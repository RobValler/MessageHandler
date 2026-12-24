/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#pragma once

#include <memory>

class IObserver;
class IObservable {
public:
    ~IObservable(){};
    virtual void Attach(int, std::shared_ptr<IObserver>) =0;
    virtual void Detach(int) =0;
    virtual void Notify(int) =0;
    virtual void NotifyAll() =0;
};
