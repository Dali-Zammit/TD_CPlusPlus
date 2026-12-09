#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H
#include "accesspoint.h"

class OutdoorAccessPoint : public AccessPoint{
    private:
    int mastHeightM;

    public:
    OutdoorAccessPoint();
    OutdoorAccessPoint(int _mastHeightM);
    virtual ~OutdoorAccessPoint() = default;
    int getMastHeightM() const;
    int setMastHeightM(int _mastHeightM);
    virtual std::string getType() const override;
    virtual std::string printInfo() const override;
};
#endif