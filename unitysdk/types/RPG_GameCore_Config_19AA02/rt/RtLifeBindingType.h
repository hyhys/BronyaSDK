#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtLifeBindingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtLifeBindingType : ::System::Int32 {
    Auto = 0,
    OwnerModifier = 1,
    OwnerAbility = 2,
    OwnerEntity = 3,
    Level = 4,
    CustomModifier = 5,
    CustomAbility = 6,
    CustomTarget = 7,
    OneFrame = 8,
};
static_assert(sizeof(RtLifeBindingType) == 0x4, "RtLifeBindingType enum size mismatch");
} // namespace RPG::GameCore
