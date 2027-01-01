#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DamageStanceOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25816u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DamageStanceOption : ::System::UInt32 {
    None = 0u,
    ForceStanceDamage = 1u,
    IgnoreAttackerAddRatio = 2u,
};
static_assert(sizeof(DamageStanceOption) == 0x4, "DamageStanceOption enum size mismatch");
} // namespace RPG::GameCore
