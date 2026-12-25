/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#pragma once

class IObserver;
struct SObserverData;

class IObservable {
public:
    ~IObservable(){};
    virtual void Attach(const SObserverData&) =0;
    virtual void Detach(int) =0;
    virtual void Notify(int) =0;
    virtual void NotifyAll() =0;
    virtual void Clear() =0;
};
