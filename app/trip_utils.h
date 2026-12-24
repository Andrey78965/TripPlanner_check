#pragma once

class TripUtils
{
public:
    // Считает общую стоимость поездки: дни * стоимость за день
    static int calculateTotalCost(int days, int dailyCost);
};