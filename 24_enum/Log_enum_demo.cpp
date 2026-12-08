//
// Created by 张镇 on 2026/11/25.
//
//
// Created by 张镇 on 2026/11/24.
//
#include  <iostream>

class Log {
public:
    // const static int  LogLevelError = 0;
    // const static int LogLevelWarning = 1;
    // const static int LogLevelInfo = 2;
    enum Level {
        LogLevelError = 0, LogLevelWarning = 1, LogLevelInfo = 2
    };

private:
    int m_LogLevel = LogLevelInfo;

public:
    void SetLogLevel(Level LogLevel) {
        m_LogLevel = LogLevel;
    }

    void Info(const char * msg) {
        if (m_LogLevel == LogLevelInfo) {
            std::cout << "[Info]: " << msg << std::endl;
        }
    }

    void Warn(const char * msg) {
        if (m_LogLevel == LogLevelWarning) {
            std::cout << "[Warn]: " << msg << std::endl;
        }
    }
    void Error(const char * msg) {
        if (m_LogLevel == LogLevelError) {
            std::cout << "[Error]: " << msg << std::endl;
        }
    }

};

int main(int argc, char *argv[]) {
    Log log;
    log.SetLogLevel(log.LogLevelError);
    log.Error("Error hello!");
    log.SetLogLevel(log.LogLevelWarning);
    log.Warn("Warning hello!");
    log.SetLogLevel(log.LogLevelInfo);
    log.Info("Info hello!");

    return  0;
}
