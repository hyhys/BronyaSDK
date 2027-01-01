#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNodeInstance__NodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirNodeInstance__NodeState : ::System::Int32 {
    Invalid = 0,
    Waiting = 1,
    Processing = 2,
    Finished = 3,
};
static_assert(sizeof(PixAirNodeInstance__NodeState) == 0x4, "PixAirNodeInstance__NodeState enum size mismatch");
} // namespace RPG::Client::PixAir
