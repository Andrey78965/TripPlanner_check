#include "trip_utils.h"

int TripUtils::calculateTotalCost(int days, int dailyCost)
{
    if (days <= 0 || dailyCost < 0)
        return 0;
    return days * dailyCost;
}