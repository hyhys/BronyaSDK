#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct HttpListenerRequestUriBuilder__EncodingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HttpListenerRequestUriBuilder__EncodingType : ::System::Int32 {
    Primary = 0,
    Secondary = 1,
};
static_assert(sizeof(HttpListenerRequestUriBuilder__EncodingType) == 0x4, "HttpListenerRequestUriBuilder__EncodingType enum size mismatch");
} // namespace System::Net
