#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierStacking_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16176u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierStacking : ::System::Int32 {
    Unknow = 0,
    Unique = 1,
    Refresh = 2,
    Prolong = 3,
    Multiple = 4,
    Replace = 5,
    Merge = 6,
    ReplaceByCaster = 7,
    ReplaceByCasterOrUnStack = 8,
    EntityUnique = 9,
    ReplaceButKeepLifeTime = 10,
    RetainGlobalLatest = 11,
    ReplaceByCasterAbility = 12,
    RetainGlobalLatestUnique = 13,
};
static_assert(sizeof(ModifierStacking) == 0x4, "ModifierStacking enum size mismatch");
} // namespace RPG::GameCore
