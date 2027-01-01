#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct EarlyUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4550u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyUpdate_TypeDefinitionIndex = 4550u;
#pragma pack(push, 1)
struct EarlyUpdate {
    using PollPlayerConnection = ::UnityEngine::PlayerLoop::EarlyUpdate__PollPlayerConnection;
    using ProfilerStartFrame = ::UnityEngine::PlayerLoop::EarlyUpdate__ProfilerStartFrame;
    using PollHtcsPlayerConnection = ::UnityEngine::PlayerLoop::EarlyUpdate__PollHtcsPlayerConnection;
    using GpuTimestamp = ::UnityEngine::PlayerLoop::EarlyUpdate__GpuTimestamp;
    using AnalyticsCoreStatsUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__AnalyticsCoreStatsUpdate;
    using UnityWebRequestUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__UnityWebRequestUpdate;
    using UpdateStreamingManager = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdateStreamingManager;
    using ExecuteMainThreadJobs = ::UnityEngine::PlayerLoop::EarlyUpdate__ExecuteMainThreadJobs;
    using ProcessMouseInWindow = ::UnityEngine::PlayerLoop::EarlyUpdate__ProcessMouseInWindow;
    using ClearIntermediateRenderers = ::UnityEngine::PlayerLoop::EarlyUpdate__ClearIntermediateRenderers;
    using ClearLines = ::UnityEngine::PlayerLoop::EarlyUpdate__ClearLines;
    using PresentBeforeUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__PresentBeforeUpdate;
    using ResetFrameStatsAfterPresent = ::UnityEngine::PlayerLoop::EarlyUpdate__ResetFrameStatsAfterPresent;
    using UpdateAsyncReadbackManager = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdateAsyncReadbackManager;
    using UpdateTextureStreamingManager = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdateTextureStreamingManager;
    using UpdatePreloading = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdatePreloading;
    using RendererNotifyInvisible = ::UnityEngine::PlayerLoop::EarlyUpdate__RendererNotifyInvisible;
    using PlayerCleanupCachedData = ::UnityEngine::PlayerLoop::EarlyUpdate__PlayerCleanupCachedData;
    using UpdateMainGameViewRect = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdateMainGameViewRect;
    using UpdateCanvasRectTransform = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdateCanvasRectTransform;
    using UpdateInputManager = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdateInputManager;
    using ProcessRemoteInput = ::UnityEngine::PlayerLoop::EarlyUpdate__ProcessRemoteInput;
    using XRUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__XRUpdate;
    using ScriptRunDelayedStartupFrame = ::UnityEngine::PlayerLoop::EarlyUpdate__ScriptRunDelayedStartupFrame;
    using UpdateKinect = ::UnityEngine::PlayerLoop::EarlyUpdate__UpdateKinect;
    using DeliverIosPlatformEvents = ::UnityEngine::PlayerLoop::EarlyUpdate__DeliverIosPlatformEvents;
    using DispatchEventQueueEvents = ::UnityEngine::PlayerLoop::EarlyUpdate__DispatchEventQueueEvents;
    using PhysicsResetInterpolatedTransformPosition = ::UnityEngine::PlayerLoop::EarlyUpdate__PhysicsResetInterpolatedTransformPosition;
    using PhysicsEarlyUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__PhysicsEarlyUpdate;
    using SpriteAtlasManagerUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__SpriteAtlasManagerUpdate;
    using TangoUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__TangoUpdate;
    using PerformanceAnalyticsUpdate = ::UnityEngine::PlayerLoop::EarlyUpdate__PerformanceAnalyticsUpdate;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyUpdate) == 0x1, "EarlyUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
