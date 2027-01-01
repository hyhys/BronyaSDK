#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct SecurityProtocolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2724u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityProtocolType : ::System::Int32 {
    SystemDefault = 0,
    Ssl3 = 48,
    Tls = 192,
    Tls11 = 768,
    Tls12 = 3072,
};
static_assert(sizeof(SecurityProtocolType) == 0x4, "SecurityProtocolType enum size mismatch");
} // namespace System::Net
