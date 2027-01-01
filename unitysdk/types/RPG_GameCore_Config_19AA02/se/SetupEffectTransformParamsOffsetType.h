#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SetupEffectTransformParamsOffsetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25735u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SetupEffectTransformParamsOffsetType : ::System::Int32 {
    SinWave = 0,
    Wobbly = 1,
};
static_assert(sizeof(SetupEffectTransformParamsOffsetType) == 0x4, "SetupEffectTransformParamsOffsetType enum size mismatch");
} // namespace RPG::GameCore
