#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DeviceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4392u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeviceType : ::System::Int32 {
    Unknown = 0,
    Handheld = 1,
    Console = 2,
    Desktop = 3,
};
static_assert(sizeof(DeviceType) == 0x4, "DeviceType enum size mismatch");
} // namespace UnityEngine
