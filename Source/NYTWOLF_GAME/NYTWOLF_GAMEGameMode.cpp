// Copyright Epic Games, Inc. All Rights Reserved.

#include "NYTWOLF_GAMEGameMode.h"
#include "NYTWOLF_GAMECharacter.h"
#include "UObject/ConstructorHelpers.h"

ANYTWOLF_GAMEGameMode::ANYTWOLF_GAMEGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
