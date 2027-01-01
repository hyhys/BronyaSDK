#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FilterEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FilterEffectType : ::System::Int32 {
    BattleDataViewMode = 0,
    CharacterFrozen = 1,
};
static_assert(sizeof(FilterEffectType) == 0x4, "FilterEffectType enum size mismatch");
} // namespace RPG::GameCore
