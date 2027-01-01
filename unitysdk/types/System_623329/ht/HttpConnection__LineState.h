#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct HttpConnection__LineState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2848u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HttpConnection__LineState : ::System::Int32 {
    None = 0,
    CR = 1,
    LF = 2,
};
static_assert(sizeof(HttpConnection__LineState) == 0x4, "HttpConnection__LineState enum size mismatch");
} // namespace System::Net
