#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPlateState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PinballPlateState : ::System::Int32 {
    Close0 = 0,
    Open0 = 1,
    Open1 = 2,
    Close1 = 3,
};
static_assert(sizeof(PinballPlateState) == 0x4, "PinballPlateState enum size mismatch");
} // namespace RPG::Client::Prop
