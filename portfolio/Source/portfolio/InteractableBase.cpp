#include "InteractableBase.h"
#include "Components/StaticMeshComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/Pawn.h"
#include "Engine/World.h"

AInteractableBase::AInteractableBase()
{
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesh;

}

// Called when the game starts or when spawned
void AInteractableBase::Interact()
{

}

AInteractableBase* AInteractableBase::FindInView(APawn* Pawn)
{
	if (Pawn == nullptr)
	{
		return nullptr;
	}
	
	UCameraComponent* Camera = Pawn->FindComponentByClass<UCameraComponent>();
	if (Camera ==nullptr)
	{

		return nullptr;
	}

FVector Start = Camera->GetComponentLocation();
FVector End = Start + Camera->GetForwardVector()* 300.0f;

FCollisionQueryParams Params;
Params.AddIgnoredActor(Pawn);

FHitResult Hit;
Pawn->GetWorld()->LineTraceSingleByChannel(Hit, Start, End, ECC_Visibility, Params);

return Cast<AInteractableBase>(Hit.GetActor());
}
