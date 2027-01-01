#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Http::Headers {
namespace offsets {
struct HttpHeaderKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HttpHeaderKind : ::System::Int32 {
    None = 0,
    Request = 1,
    Response = 2,
    Content = 4,
};
static_assert(sizeof(HttpHeaderKind) == 0x4, "HttpHeaderKind enum size mismatch");
} // namespace System::Net::Http::Headers
