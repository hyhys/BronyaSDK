#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CampType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10753u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CampType : ::System::Int32 {
    Unknown = 0,
    Player = 1,
    MazePlayerAlly = 2,
    NpcMonster = 3,
    Prop = 4,
    Neutral = 5,
};
static_assert(sizeof(CampType) == 0x4, "CampType enum size mismatch");
} // namespace RPG::GameCore
