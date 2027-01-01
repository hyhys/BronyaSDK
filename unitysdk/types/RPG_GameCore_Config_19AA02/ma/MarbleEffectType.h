#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17689u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleEffectType : ::System::Int32 {
    Effect = 0,
    TimeSlow = 1,
    CameraShake = 2,
    RemoveEffect = 3,
};
static_assert(sizeof(MarbleEffectType) == 0x4, "MarbleEffectType enum size mismatch");
} // namespace RPG::GameCore
