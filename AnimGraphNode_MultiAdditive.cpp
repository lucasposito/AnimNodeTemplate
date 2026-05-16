#include "AnimGraphNode_MultiAdditive.h"

FText UAnimGraphNode_MultiAdditive::GetNodeTitle(ENodeTitleType::Type TitleType) const
{
	return FText::FromString("Multi Additive");
}

FText UAnimGraphNode_MultiAdditive::GetTooltipText() const
{
	return FText::FromString("Blends multiple additive poses onto a source pose.");
}

