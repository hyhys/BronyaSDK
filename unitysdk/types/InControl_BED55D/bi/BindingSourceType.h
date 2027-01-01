#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct BindingSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42429u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindingSourceType : ::System::Int32 {
    None = 0,
    DeviceBindingSource = 1,
    KeyBindingSource = 2,
    MouseBindingSource = 3,
    UnknownDeviceBindingSource = 4,
};
static_assert(sizeof(BindingSourceType) == 0x4, "BindingSourceType enum size mismatch");
} // namespace InControl
