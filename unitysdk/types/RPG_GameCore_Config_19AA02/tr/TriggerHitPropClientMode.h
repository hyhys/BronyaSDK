#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerHitPropClientMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriggerHitPropClientMode : ::System::Int32 {
    Normal = 0,
    PreShow = 1,
};
static_assert(sizeof(TriggerHitPropClientMode) == 0x4, "TriggerHitPropClientMode enum size mismatch");
} // namespace RPG::GameCore
