#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdvEffectParamSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73085u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvEffectParamSource : ::System::Int32 {
    Unknown = 0,
    AdvEffectBgCurve = 1,
    AdvEffectForceField = 2,
};
static_assert(sizeof(AdvEffectParamSource) == 0x4, "AdvEffectParamSource enum size mismatch");
} // namespace RPG::Client
