/*****************************************************************
 * Copyright (C) 2026 Robert Valler - All rights reserved.
 *
 * This project can not be copied and/or distributed
 * without the express permission of the copyright holder
 *****************************************************************/

#include "core.h"
#include "client.h"

#include <thread>
#include <chrono>


int main(int argc, char *argv[])
{
    CCore core;
    auto ptr = core.GetHndl();
    CTestClient client1(ptr, 1);
    CTestClient client2(ptr, 2);
    CTestClient client3(ptr, 3);
    CTestClient client4(ptr, 4);

    core.Start();
    client1.Start();
    client2.Start();
    client3.Start();
    client4.Start();
    std::this_thread::sleep_for(std::chrono::seconds(4));
    client1.Stop();
    client2.Stop();
    client3.Stop();
    client4.Stop();
    core.Stop();
}
