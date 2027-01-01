#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFluteEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14638u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimFluteEffectType : ::System::Int32 {
    Invalid = 0,
    Teleport = 1,
    GroupProperty = 2,
    DirectTeleport = 3,
};
static_assert(sizeof(FiveDimFluteEffectType) == 0x4, "FiveDimFluteEffectType enum size mismatch");
} // namespace RPG::GameCore
