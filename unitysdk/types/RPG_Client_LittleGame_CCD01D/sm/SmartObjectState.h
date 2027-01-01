#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct SmartObjectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmartObjectState : ::System::Int32 {
    Free = 0,
    Occupied = 1,
    Disabled = 2,
};
static_assert(sizeof(SmartObjectState) == 0x4, "SmartObjectState enum size mismatch");
} // namespace RPG::Client::LittleGame
