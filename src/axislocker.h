#ifndef AXISLOCKER_H
#define AXISLOCKER_H

#include <QElapsedTimer>
#include <QPoint>
#include <QVariant>

class AxisLocker
{
public:
    QPoint filterMovement(const QPoint delta, const Qt::ScrollPhase phase, const bool isUniAxis, const int autoResetDuration);

    void reset();

    void setCustomData(const QVariant &data);

    QVariant getCustomData() const;

private:
    QElapsedTimer lastEvent;
    QPoint swallowedDelta;
    bool horizontalLock;
    bool verticalLock;
    QVariant customData;

    int lockMovementDistance {2};
};

#endif // AXISLOCKER_H
