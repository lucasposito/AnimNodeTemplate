#pragma once
#include "Animation/AnimNodeBase.h"
#include "AnimNode_MultiAdditive.generated.h"

USTRUCT(BlueprintInternalUseOnly)
struct FAnimNode_MultiAdditive : public FAnimNode_Base
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere)
    FPoseLink SourcePose;

	virtual void Initialize_AnyThread(const FAnimationInitializeContext& Context) override;
	virtual void CacheBones_AnyThread(const FAnimationCacheBonesContext& Context) override;
	virtual void Update_AnyThread(const FAnimationUpdateContext& Context) override;
	virtual void Evaluate_AnyThread(FPoseContext& Output) override;
	virtual void GatherDebugData(FNodeDebugData& DebugData) override;
};