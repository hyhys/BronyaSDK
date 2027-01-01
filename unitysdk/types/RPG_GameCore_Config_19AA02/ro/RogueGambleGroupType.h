#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueGambleGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10914u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueGambleGroupType : ::System::Int32 {
    None = 0,
    SideGamble = 1,
    SecretRoomGamble = 2,
    CoinRoomGamble = 3,
};
static_assert(sizeof(RogueGambleGroupType) == 0x4, "RogueGambleGroupType enum size mismatch");
} // namespace RPG::GameCore
