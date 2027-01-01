#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14974u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SenderType : ::System::Int32 {
    None = 0,
    NPC = 1,
    Player = 2,
    PlayerAuto = 3,
    System_ = 4,
};
static_assert(sizeof(SenderType) == 0x4, "SenderType enum size mismatch");
} // namespace RPG::GameCore
