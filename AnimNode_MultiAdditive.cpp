#include "AnimNode_MultiAdditive.h"

void FAnimNode_MultiAdditive::Initialize_AnyThread(const FAnimationInitializeContext& Context)
{
    Super::Initialize_AnyThread(Context);
    SourcePose.Initialize(Context);
}

void FAnimNode_MultiAdditive::CacheBones_AnyThread(const FAnimationCacheBonesContext& Context)
{
    SourcePose.CacheBones(Context);
}

void FAnimNode_MultiAdditive::Update_AnyThread(const FAnimationUpdateContext& Context)
{
    SourcePose.Update(Context);
    // your custom logic goes here
}

void FAnimNode_MultiAdditive::Evaluate_AnyThread(FPoseContext& Output)
{
    SourcePose.Evaluate(Output);
    // your custom logic goes here
}

void FAnimNode_MultiAdditive::GatherDebugData(FNodeDebugData& DebugData)
{
    SourcePose.GatherDebugData(DebugData);
    // your custom logic goes here
}