#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleAbilityPassiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16367u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleAbilityPassiveType : ::System::Int32 {
    None = 0,
    Reverse = 1,
};
static_assert(sizeof(ChimeraBattleAbilityPassiveType) == 0x4, "ChimeraBattleAbilityPassiveType enum size mismatch");
} // namespace RPG::GameCore
