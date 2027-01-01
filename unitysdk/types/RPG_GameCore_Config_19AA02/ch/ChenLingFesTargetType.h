#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesTargetType : ::System::Int32 {
    Unknown = 0,
    OwnerEntity = 1,
    TargetEntity = 2,
    GameEntity = 3,
    LittleGameEntity = 4,
    EffectedVisitors = 5,
    EffectedItems = 6,
};
static_assert(sizeof(ChenLingFesTargetType) == 0x4, "ChenLingFesTargetType enum size mismatch");
} // namespace RPG::GameCore
