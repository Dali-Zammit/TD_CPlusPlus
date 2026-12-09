#include "indooraccesspoint.h"

IndoorAccessPoint::IndoorAccessPoint(): roomCount(0) {}
IndoorAccessPoint::IndoorAccessPoint(int _roomCount): roomCount(_roomCount){}

int IndoorAccessPoint::getRoomCount() const{
    return roomCount;
}

int IndoorAccessPoint::setRoomCount(int _roomCount){
    roomCount = _roomCount;
    return roomCount;
}

std::string IndoorAccessPoint::getType() const{
    return "Indoor";
}

std::string IndoorAccessPoint::printInfo() const{
    std::string info = AccessPoint::printInfo();
    info += "Room Count: " + std::to_string(roomCount) + "\n";
    return info;
}