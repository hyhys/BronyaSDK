#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct LightInfoFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightInfoFlag : ::System::Int32 {
    kLightDynamic = 1,
    kLightIgnoreTransScale = 2,
    kLightIgnoreCharLighting = 4,
    kLightLegecyFalloff = 8,
    kLightUseDirectionalAtten = 16,
    kLightColorCookie = 32,
    kUseLightBias = 64,
    kIsParticelLight = 128,
    kAOMask = 256,
    kUseVolumeStencil = 512,
    kUseVolumeCull = 1024,
    kNewLocalLight = 2048,
    kMainCharLight = 4096,
    kNotLerpLocalLight = 8192,
    kEnableDistanceFade = 16384,
    kEnableTSC = 32768,
    kTSCState = 65536,
    kLightQualityV2 = 131072,
    kForceCharacterAffect = 262144,
    kExpandSpotLightProxy = 524288,
    kLightDebugAlwaysUpdate = 268435456,
};
static_assert(sizeof(LightInfoFlag) == 0x4, "LightInfoFlag enum size mismatch");
} // namespace UnityEngine::Rendering
