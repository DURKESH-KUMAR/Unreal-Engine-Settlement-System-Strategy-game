#pragma once 
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DayNightCycle.generated.h"

UCLASS()
class NYTWOLF_GAME_API ADayNightCycle : public AActor 
{
	GENERATED_BODY()
public:
	ADayNightCycle();
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Day Night Cycle")
	int32 TimeValue = 1;
	UFUNCTION(BlueprintCallable,Category="Day Night Cycle")
	int32 UpdateDayNightCycle();


};