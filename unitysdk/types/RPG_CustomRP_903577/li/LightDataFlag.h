#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct LightDataFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightDataFlag : ::System::Int32 {
    Dirty = 1,
    Dynamic = 2,
    DrawDelegate = 4,
    AdvanceLight = 8,
    IgnoreTransScale = 16,
    IgnoreCharLighting = 32,
    kLightLegecyFalloff = 64,
    kLightUseDirectionalAtten = 128,
    kLightColorCookie = 256,
    kUseLightBias = 512,
    kIsParticelLight = 1024,
    kAOMask = 2048,
    kNewLocalLight = 4096,
    kUseDiffuseCharCol = 8192,
    kAnimationEnable = 16384,
    kMainCharLight = 32768,
    kNotLerpLocalLight = 65536,
    kEnableDistanceFade = 131072,
    kEnableTSC = 262144,
    kTSCState = 524288,
    kForceCharacterAffect = 1048576,
    kExpandSpotLightProxy = 2097152,
    DrawStencilDelegate = 1048576,
    DebugColorPercent = 2097152,
    DebugIntensityFalloff = 4194304,
    DebugAlwaysUpdate = 8388608,
    DebugCull = 16777216,
    DrawLightBox = 33554432,
};
static_assert(sizeof(LightDataFlag) == 0x4, "LightDataFlag enum size mismatch");
} // namespace RPG::CustomRP
