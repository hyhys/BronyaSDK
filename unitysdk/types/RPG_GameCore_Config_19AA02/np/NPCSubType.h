#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NPCSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10772u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NPCSubType : ::System::Int32 {
    Normal = 0,
    Avatar = 1,
    Monster = 2,
    Special = 3,
    PlayerAvatar = 4,
};
static_assert(sizeof(NPCSubType) == 0x4, "NPCSubType enum size mismatch");
} // namespace RPG::GameCore
