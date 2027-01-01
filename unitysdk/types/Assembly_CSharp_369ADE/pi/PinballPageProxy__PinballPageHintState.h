#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPageProxy__PinballPageHintState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83407u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PinballPageProxy__PinballPageHintState : ::System::Int32 {
    DEACTIVE = 0,
    STATION_ERROR_DIRECTION = 1,
    BLOCKED = 2,
    LAUNCH = 3,
};
static_assert(sizeof(PinballPageProxy__PinballPageHintState) == 0x4, "PinballPageProxy__PinballPageHintState enum size mismatch");
} // namespace RPG::Client::Prop
