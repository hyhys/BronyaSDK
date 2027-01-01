#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::Native::OS {
namespace offsets {
struct Win32__DeviceForm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8551u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Win32__DeviceForm : ::System::Int32 {
    DEVICEFAMILYDEVICEFORM_GAMING_HANDHELD = 46,
};
static_assert(sizeof(Win32__DeviceForm) == 0x4, "Win32__DeviceForm enum size mismatch");
} // namespace MiHoYo::SDK::PC::Native::OS
