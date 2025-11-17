//sum.cpp

#include <math.h> 
#include "dod.h" 
#include "sum.h" 
#include "var.h"   

using namespace nsDod;
using namespace nsVar;

void nsSum::sum() {
    n = 1;
    a = x - 1;
    s = a / (n + 1);
    do {
        n++;
        dod();                    // виклик процедури обчислення доданку 
        s += a / (n + 1);
    } while (fabs(a / (n + 1)) > e);
}