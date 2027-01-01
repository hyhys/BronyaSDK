#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EAirlineMoorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62183u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAirlineMoorState : ::System::Int32 {
    None = 0,
    MooringEnter = 1,
    EnterStation = 2,
    Wait = 3,
    ExitStation = 4,
    MooringExit = 5,
};
static_assert(sizeof(EAirlineMoorState) == 0x4, "EAirlineMoorState enum size mismatch");
} // namespace RPG::Client
