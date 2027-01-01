#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirTalentStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84066u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirTalentStatus : ::System::Int32 {
    Locked = 0,
    Unlockable = 1,
    Unlocked = 2,
};
static_assert(sizeof(PixAirTalentStatus) == 0x4, "PixAirTalentStatus enum size mismatch");
} // namespace RPG::Client::PixAir
