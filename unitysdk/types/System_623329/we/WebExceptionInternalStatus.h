#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct WebExceptionInternalStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebExceptionInternalStatus : ::System::Int32 {
    RequestFatal = 0,
    ServicePointFatal = 1,
    Recoverable = 2,
    Isolated = 3,
};
static_assert(sizeof(WebExceptionInternalStatus) == 0x4, "WebExceptionInternalStatus enum size mismatch");
} // namespace System::Net
