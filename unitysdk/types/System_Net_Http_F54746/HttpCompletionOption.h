#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Http {
namespace offsets {
struct HttpCompletionOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3764u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HttpCompletionOption : ::System::Int32 {
    ResponseContentRead = 0,
    ResponseHeadersRead = 1,
};
static_assert(sizeof(HttpCompletionOption) == 0x4, "HttpCompletionOption enum size mismatch");
} // namespace System::Net::Http
