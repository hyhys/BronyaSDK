#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaMapTabProgressItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaMapTabProgressItemType : ::System::Int32 {
    None = 0,
    Room = 1,
    Line = 2,
};
static_assert(sizeof(RogueTournPersonaMapTabProgressItemType) == 0x4, "RogueTournPersonaMapTabProgressItemType enum size mismatch");
} // namespace RPG::Client
