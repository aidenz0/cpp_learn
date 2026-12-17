//
// Created by 张镇 on 2026/12/16.
//
#include <complex>
#include <iostream>
#include <thread>
#include <time.h>
#include <unistd.h>
static bool s_Finished = false;

void do_work() {
    using namespace std::literals::chrono_literals;
    std::cout << std::this_thread::get_id() << std::endl;

    while (!s_Finished) {
        std::cout << "working..." << std::endl;
        // sleep(1);
        std::this_thread::sleep_for(1s);
    }

}

int main() {
    std::thread worker(do_work);
    std::cin.get();
    s_Finished = true;
    worker.join();
    return 0;
}