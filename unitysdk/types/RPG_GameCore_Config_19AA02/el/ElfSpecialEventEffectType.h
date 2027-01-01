#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfSpecialEventEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19275u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfSpecialEventEffectType : ::System::Int32 {
    ElfBuff = 0,
    Reward = 1,
    PhoneMessage = 2,
    SuperEvent = 3,
};
static_assert(sizeof(ElfSpecialEventEffectType) == 0x4, "ElfSpecialEventEffectType enum size mismatch");
} // namespace RPG::GameCore
