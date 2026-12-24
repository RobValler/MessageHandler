/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#pragma once

#include "iobserver.h"

#include <iostream>

class CObserver : public IObserver {

public:
    CObserver() =default;
    ~CObserver() =default;

    void Update(int id) override {
        std::cout << "ID " << std::to_string(id) << " updated" << std::endl;
    }

public:

};

