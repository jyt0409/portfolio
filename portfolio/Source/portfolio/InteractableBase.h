#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "InteractableBase.generated.h"


UCLASS()
class PORTFOLIO_API AInteractableBase : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AInteractableBase();

	virtual void Interact();
	static AInteractableBase* FindInView(APawn* Pawn);

	UPROPERTY(EditAnywhere)
	FString PromptText = TEXT("INTERACT");

protected:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* Mesh;
};
