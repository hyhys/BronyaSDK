#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaMapTabMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76248u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaMapTabMessage : ::System::Int32 {
    None = 0,
    OnSelectedRoomChanged = 1,
};
static_assert(sizeof(RogueTournPersonaMapTabMessage) == 0x4, "RogueTournPersonaMapTabMessage enum size mismatch");
} // namespace RPG::Client
