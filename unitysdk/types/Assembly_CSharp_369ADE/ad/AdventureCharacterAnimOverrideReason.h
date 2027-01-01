#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterAnimOverrideReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59392u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureCharacterAnimOverrideReason : ::System::Int32 {
    None = 0,
    Stun = 1,
    Confine = 2,
};
static_assert(sizeof(AdventureCharacterAnimOverrideReason) == 0x4, "AdventureCharacterAnimOverrideReason enum size mismatch");
} // namespace RPG::GameCore
