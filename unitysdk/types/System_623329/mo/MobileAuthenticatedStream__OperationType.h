#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Net::Security {
namespace offsets {
struct MobileAuthenticatedStream__OperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2437u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MobileAuthenticatedStream__OperationType : ::System::Int32 {
    Read = 0,
    Write = 1,
    Shutdown = 2,
};
static_assert(sizeof(MobileAuthenticatedStream__OperationType) == 0x4, "MobileAuthenticatedStream__OperationType enum size mismatch");
} // namespace Mono::Net::Security
