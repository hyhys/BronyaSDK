#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaPumanMiniGameHUDInfoMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76251u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaPumanMiniGameHUDInfoMessage : ::System::Int32 {
    None = 0,
    OnRefresh = 1,
};
static_assert(sizeof(RogueTournPersonaPumanMiniGameHUDInfoMessage) == 0x4, "RogueTournPersonaPumanMiniGameHUDInfoMessage enum size mismatch");
} // namespace RPG::Client
