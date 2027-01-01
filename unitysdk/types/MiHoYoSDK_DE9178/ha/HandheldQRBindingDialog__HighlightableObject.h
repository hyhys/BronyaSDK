#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldQRBindingDialog__HighlightableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8930u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandheldQRBindingDialog__HighlightableObject : ::System::Int32 {
    SwitchToEmailButton = 0,
    RefreshButton = 1,
};
static_assert(sizeof(HandheldQRBindingDialog__HighlightableObject) == 0x4, "HandheldQRBindingDialog__HighlightableObject enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
