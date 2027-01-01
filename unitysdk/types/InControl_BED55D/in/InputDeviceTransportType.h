#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputDeviceTransportType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42481u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputDeviceTransportType : ::System::UInt16 {
    Unknown = 0u,
    USB = 1u,
    Bluetooth = 2u,
};
static_assert(sizeof(InputDeviceTransportType) == 0x2, "InputDeviceTransportType enum size mismatch");
} // namespace InControl
