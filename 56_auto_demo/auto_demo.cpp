//
// Created by 张镇 on 2026/12/14.
//

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>

class Device{};

class DeviceManager {
private:
    std::unordered_map<std::string, std::vector<Device *> > m_devices;
public:
    const std::unordered_map<std::string, std::vector<Device *> > &get_devices() const {
        return m_devices;
    }
};

int main() {
    std::vector<std::string> vec;
    vec.push_back("hello");
    vec.push_back("world");

    for (std::vector<std::string>::iterator it = vec.begin(); it != vec.end(); ++it) {
        std::cout << *it << std::endl;
    }

    for (auto it = vec.begin(); it != vec.end(); ++it) {
        std::cout << *it << std::endl;
    }
    DeviceManager dm;
    auto devices = dm.get_devices();

    return 0;
}