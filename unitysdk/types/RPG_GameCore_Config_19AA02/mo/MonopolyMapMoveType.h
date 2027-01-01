#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyMapMoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyMapMoveType : ::System::Int32 {
    Unknown = 0,
    Jump = 1,
    Fly1 = 2,
    Fly2 = 3,
    Walk = 4,
    Teleport = 5,
    Fly3 = 6,
};
static_assert(sizeof(MonopolyMapMoveType) == 0x4, "MonopolyMapMoveType enum size mismatch");
} // namespace RPG::GameCore
