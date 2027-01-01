#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonopolyEffectTriggerWayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyEffectTriggerWayType : ::System::Int32 {
    LevelGraph = 0,
    Immediately = 1,
    InstantAssetTax = 2,
};
static_assert(sizeof(MonopolyEffectTriggerWayType) == 0x4, "MonopolyEffectTriggerWayType enum size mismatch");
} // namespace RPG::Client
