#pragma once

#include "CoreMinimal.h"
#include "InteractableBase.h"
#include "InteractLight.generated.h"

class ALight;

UCLASS()
class PORTFOLIO_API AInteractLight : public AInteractableBase
{
	GENERATED_BODY()

public:
	virtual void Interact()override;
protected:
	UPROPERTY(EditInstanceOnly)
	TArray<ALight*> Lights;
	
};
