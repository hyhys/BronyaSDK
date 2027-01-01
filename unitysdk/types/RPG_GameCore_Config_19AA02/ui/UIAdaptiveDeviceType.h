#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UIAdaptiveDeviceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25974u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIAdaptiveDeviceType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    Phone = 2,
    PC = 3,
    Pad = 4,
    PhoneWithoutNotch = 5,
};
static_assert(sizeof(UIAdaptiveDeviceType) == 0x4, "UIAdaptiveDeviceType enum size mismatch");
} // namespace RPG::GameCore
