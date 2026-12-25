/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include "core.h"

#include <thread>
#include <chrono>


int main(int argc, char *argv[])
{
    CCore core;
    auto ptr = core.GetHndl();

    core.Start();
    std::this_thread::sleep_for(std::chrono::seconds(3));
    core.Stop();
}
