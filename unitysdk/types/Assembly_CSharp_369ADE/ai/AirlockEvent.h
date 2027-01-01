#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AirlockEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AirlockEvent : ::System::Int32 {
    EnterFromA = 0,
    EnterFromB = 1,
    LeaveFromAToA = 2,
    LeaveFromAToB = 3,
    LeaveFromBToA = 4,
    LeaveFromBToB = 5,
};
static_assert(sizeof(AirlockEvent) == 0x4, "AirlockEvent enum size mismatch");
} // namespace RPG::GameCore
