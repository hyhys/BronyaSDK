#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameRefRoleExpiredType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameRefRoleExpiredType : ::System::Int32 {
    Rarity = 0,
    Position = 1,
    Deleted = 2,
};
static_assert(sizeof(GameRefRoleExpiredType) == 0x4, "GameRefRoleExpiredType enum size mismatch");
} // namespace RPG::Client
