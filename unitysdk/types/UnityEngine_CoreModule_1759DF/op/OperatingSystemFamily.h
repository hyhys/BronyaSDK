#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct OperatingSystemFamily_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4391u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OperatingSystemFamily : ::System::Int32 {
    Other = 0,
    MacOSX = 1,
    Windows = 2,
    Linux = 3,
};
static_assert(sizeof(OperatingSystemFamily) == 0x4, "OperatingSystemFamily enum size mismatch");
} // namespace UnityEngine
