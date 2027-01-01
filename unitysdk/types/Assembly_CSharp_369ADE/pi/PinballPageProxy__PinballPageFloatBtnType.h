#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPageProxy__PinballPageFloatBtnType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83406u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PinballPageProxy__PinballPageFloatBtnType : ::System::Int32 {
    ACTIVE = 0,
    DEACTIVE = 1,
    ROTATE = 2,
};
static_assert(sizeof(PinballPageProxy__PinballPageFloatBtnType) == 0x4, "PinballPageProxy__PinballPageFloatBtnType enum size mismatch");
} // namespace RPG::Client::Prop
