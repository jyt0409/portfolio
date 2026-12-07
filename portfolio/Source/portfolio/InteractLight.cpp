#include "InteractLight.h"
#include "Engine/Light.h"
#include "Components/LightComponent.h"

void AInteractLight::Interact()
{
	for (ALight* Light : Lights)
	{
		if (Light)
		{
			Light->GetLightComponent()->ToggleVisibility();
		}
	}
}
