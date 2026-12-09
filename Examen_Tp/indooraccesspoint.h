#ifndef INDOORACCESSPOINT_H
#define INDOORACCESSPOINT_H
#include "accesspoint.h"

class IndoorAccessPoint: public AccessPoint{
    private:
    int roomCount;

    public:
    IndoorAccessPoint();
    IndoorAccessPoint(int _roomCount);
    virtual ~IndoorAccessPoint() = default;
    int getRoomCount() const;
    int setRoomCount(int _roomCount);
    std::string getType();
    std::string getType() const override;
    std::string printInfo() const override;
};

#endif 