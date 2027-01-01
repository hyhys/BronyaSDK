#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleBranchComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16785u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleBranchComparer : ::System::Int32 {
    None = 0,
    Equal = 1,
    Greater = 2,
    Less = 3,
    GreaterAndEqual = 4,
    LessAndEqual = 5,
};
static_assert(sizeof(ExpeditionBattleBranchComparer) == 0x4, "ExpeditionBattleBranchComparer enum size mismatch");
} // namespace RPG::GameCore
