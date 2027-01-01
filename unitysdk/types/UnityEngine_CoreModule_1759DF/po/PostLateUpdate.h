#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PostLateUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4628u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PostLateUpdate_TypeDefinitionIndex = 4628u;
#pragma pack(push, 1)
struct PostLateUpdate {
    using PlayerSendFrameStarted = ::UnityEngine::PlayerLoop::PostLateUpdate__PlayerSendFrameStarted;
    using UpdateRectTransform = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateRectTransform;
    using UpdateCanvasRectTransform = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateCanvasRectTransform;
    using MdbHighPriorityClothFinishUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__MdbHighPriorityClothFinishUpdate;
    using PlayerUpdateCanvases = ::UnityEngine::PlayerLoop::PostLateUpdate__PlayerUpdateCanvases;
    using UpdateAudio = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateAudio;
    using UpdateVideo = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateVideo;
    using MdbClothBeginUpdateCallCheck = ::UnityEngine::PlayerLoop::PostLateUpdate__MdbClothBeginUpdateCallCheck;
    using DirectorLateUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__DirectorLateUpdate;
    using ScriptRunDelayedDynamicFrameRate = ::UnityEngine::PlayerLoop::PostLateUpdate__ScriptRunDelayedDynamicFrameRate;
    using VFXUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__VFXUpdate;
    using ParticleSystemEndUpdateAll = ::UnityEngine::PlayerLoop::PostLateUpdate__ParticleSystemEndUpdateAll;
    using EndGraphicsJobsAfterScriptLateUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__EndGraphicsJobsAfterScriptLateUpdate;
    using UpdateSubstance = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateSubstance;
    using UpdateCustomRenderTextures = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateCustomRenderTextures;
    using UpdateAllRenderers = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateAllRenderers;
    using EnlightenRuntimeUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__EnlightenRuntimeUpdate;
    using UpdateAllSkinnedMeshes = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateAllSkinnedMeshes;
    using UpdateAstraFX = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateAstraFX;
    using ProcessWebSendMessages = ::UnityEngine::PlayerLoop::PostLateUpdate__ProcessWebSendMessages;
    using SortingGroupsUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__SortingGroupsUpdate;
    using UpdateVideoTextures = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateVideoTextures;
    using DirectorRenderImage = ::UnityEngine::PlayerLoop::PostLateUpdate__DirectorRenderImage;
    using PlayerEmitCanvasGeometry = ::UnityEngine::PlayerLoop::PostLateUpdate__PlayerEmitCanvasGeometry;
    using FinishFrameRendering = ::UnityEngine::PlayerLoop::PostLateUpdate__FinishFrameRendering;
    using BatchModeUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__BatchModeUpdate;
    using PlayerSendFrameComplete = ::UnityEngine::PlayerLoop::PostLateUpdate__PlayerSendFrameComplete;
    using UpdateCaptureScreenshot = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateCaptureScreenshot;
    using PresentAfterDraw = ::UnityEngine::PlayerLoop::PostLateUpdate__PresentAfterDraw;
    using ClearImmediateRenderers = ::UnityEngine::PlayerLoop::PostLateUpdate__ClearImmediateRenderers;
    using XRPostPresent = ::UnityEngine::PlayerLoop::PostLateUpdate__XRPostPresent;
    using UpdateResolution = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateResolution;
    using InputEndFrame = ::UnityEngine::PlayerLoop::PostLateUpdate__InputEndFrame;
    using GUIClearEvents = ::UnityEngine::PlayerLoop::PostLateUpdate__GUIClearEvents;
    using ShaderHandleErrors = ::UnityEngine::PlayerLoop::PostLateUpdate__ShaderHandleErrors;
    using ResetInputAxis = ::UnityEngine::PlayerLoop::PostLateUpdate__ResetInputAxis;
    using ThreadedLoadingDebug = ::UnityEngine::PlayerLoop::PostLateUpdate__ThreadedLoadingDebug;
    using ProfilerSynchronizeStats = ::UnityEngine::PlayerLoop::PostLateUpdate__ProfilerSynchronizeStats;
    using MemoryFrameMaintenance = ::UnityEngine::PlayerLoop::PostLateUpdate__MemoryFrameMaintenance;
    using ExecuteGameCenterCallbacks = ::UnityEngine::PlayerLoop::PostLateUpdate__ExecuteGameCenterCallbacks;
    using ProfilerEndFrame = ::UnityEngine::PlayerLoop::PostLateUpdate__ProfilerEndFrame;
    using PlayerSendFramePostPresent = ::UnityEngine::PlayerLoop::PostLateUpdate__PlayerSendFramePostPresent;
    using PhysicsSkinnedClothBeginUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__PhysicsSkinnedClothBeginUpdate;
    using PhysicsSkinnedClothFinishUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__PhysicsSkinnedClothFinishUpdate;
    using MdbClothFinishUpdate = ::UnityEngine::PlayerLoop::PostLateUpdate__MdbClothFinishUpdate;
    using TriggerEndOfFrameCallbacks = ::UnityEngine::PlayerLoop::PostLateUpdate__TriggerEndOfFrameCallbacks;
    using UpdateBaking = ::UnityEngine::PlayerLoop::PostLateUpdate__UpdateBaking;
    using AsyncLoadOperationChecker = ::UnityEngine::PlayerLoop::PostLateUpdate__AsyncLoadOperationChecker;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PostLateUpdate) == 0x1, "PostLateUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
