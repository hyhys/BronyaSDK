#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct HttpConnection__InputState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HttpConnection__InputState : ::System::Int32 {
    RequestLine = 0,
    Headers = 1,
};
static_assert(sizeof(HttpConnection__InputState) == 0x4, "HttpConnection__InputState enum size mismatch");
} // namespace System::Net
