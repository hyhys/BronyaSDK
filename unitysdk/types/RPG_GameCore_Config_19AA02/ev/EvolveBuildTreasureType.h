#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildTreasureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25749u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildTreasureType : ::System::Int32 {
    StageEnd = 0,
    DemonKing = 1,
    Card = 2,
};
static_assert(sizeof(EvolveBuildTreasureType) == 0x4, "EvolveBuildTreasureType enum size mismatch");
} // namespace RPG::GameCore
