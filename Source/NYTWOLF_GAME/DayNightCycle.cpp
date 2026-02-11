#include "DayNightCycle.h"

ADayNightCycle::ADayNightCycle() 
{
	PrimaryActorTick.bCanEverTick = false;
}
int32 ADayNightCycle::UpdateDayNightCycle() 
{
	TimeValue += 1;
	return TimeValue;
}