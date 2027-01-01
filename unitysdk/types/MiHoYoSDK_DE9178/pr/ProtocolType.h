#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8161u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProtocolType : ::System::Int32 {
    Default = 0,
    Update = 1,
};
static_assert(sizeof(ProtocolType) == 0x4, "ProtocolType enum size mismatch");
} // namespace MiHoYo::SDK
