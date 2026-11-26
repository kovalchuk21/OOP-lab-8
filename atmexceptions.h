#ifndef ATMEXCEPTIONS_H
#define ATMEXCEPTIONS_H

#include <exception>
#include <string>

class AtmException : public std::exception
{
public:
    explicit AtmException(const std::string &text) : message(text) {}

    const char *what() const noexcept override { return message.c_str(); }

protected:
    std::string message;
};

class TapeEndedException : public AtmException
{
public:
    TapeEndedException(int sum, double tapeLeft)
        : AtmException("Receipt tape ended: left " + std::to_string(tapeLeft).substr(0, 4) +
                       " m, receipt for " + std::to_string(sum) + " UAH cannot be printed"),
          requestedSum(sum), tapeLength(tapeLeft)
    {
    }

    int GetRequestedSum() const { return requestedSum; }
    double GetTapeLength() const { return tapeLength; }

private:
    int requestedSum;
    double tapeLength;
};

#endif
