#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesTradingCardError : ::System::Int32 {
    None = 0,
    FreeApply = 1,
    OutOfSyncPermissionBan = 2,
    OutOfSyncPermissionFree = 3,
    NotEnoughItem = 4,
    ItemListIsFull = 5,
    AlreadyOwnedPiece = 6,
    ExpireMessage = 7,
    NotFriend = 8,
    Error = 9,
};
static_assert(sizeof(PlanetFesTradingCardError) == 0x4, "PlanetFesTradingCardError enum size mismatch");
} // namespace RPG::Client
