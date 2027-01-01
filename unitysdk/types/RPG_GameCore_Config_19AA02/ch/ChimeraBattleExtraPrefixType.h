#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleExtraPrefixType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16358u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleExtraPrefixType : ::System::Int32 {
    None = 0,
    Has = 1,
    SelfAtkGreaterThenWorkHP = 2,
    HasNoneAbilityMember = 3,
    NotFirstTurn = 4,
};
static_assert(sizeof(ChimeraBattleExtraPrefixType) == 0x4, "ChimeraBattleExtraPrefixType enum size mismatch");
} // namespace RPG::GameCore
