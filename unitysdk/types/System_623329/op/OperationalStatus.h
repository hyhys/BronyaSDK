#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct OperationalStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2934u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OperationalStatus : ::System::Int32 {
    Up = 1,
    Down = 2,
    Testing = 3,
    Unknown = 4,
    Dormant = 5,
    NotPresent = 6,
    LowerLayerDown = 7,
};
static_assert(sizeof(OperationalStatus) == 0x4, "OperationalStatus enum size mismatch");
} // namespace System::Net::NetworkInformation
