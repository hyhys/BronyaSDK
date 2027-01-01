#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct WarmupQualityCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4382u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WarmupQualityCategory : ::System::Int32 {
    UnTagged = 0,
    ShadowQuality = 1,
    LightQuality = 2,
    CharacterQuality = 3,
    EnvDetailQuality = 4,
    ReflectionQuality = 5,
    SFXQuality = 6,
    Num = 7,
};
static_assert(sizeof(WarmupQualityCategory) == 0x4, "WarmupQualityCategory enum size mismatch");
} // namespace UnityEngine
