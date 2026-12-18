//
// Created by 张镇 on 2026/12/17.
//

#ifndef CPP_PRIMER_PLUS_TIMER_H
#define CPP_PRIMER_PLUS_TIMER_H
#include <iostream>
#include <thread>
#include <chrono>
using namespace std::literals::chrono_literals;
struct  Timer {

    std::chrono::steady_clock::time_point t_start, t_end;
    Timer(){
        t_start = std::chrono::high_resolution_clock::now();
    }

    ~Timer() {
        t_end = std::chrono::high_resolution_clock::now();
        std::chrono::duration<float> duration = std::chrono::duration_cast<std::chrono::duration<float>>(t_end - t_start);
        float time_ms = duration.count() * 1000.f;
        std::cout << time_ms << "ms" << std::endl;
    }

};

#endif //CPP_PRIMER_PLUS_TIMER_H
