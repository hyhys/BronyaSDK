#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct HttpListenerRequestUriBuilder__ParsingResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2735u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HttpListenerRequestUriBuilder__ParsingResult : ::System::Int32 {
    Success = 0,
    InvalidString = 1,
    EncodingError = 2,
};
static_assert(sizeof(HttpListenerRequestUriBuilder__ParsingResult) == 0x4, "HttpListenerRequestUriBuilder__ParsingResult enum size mismatch");
} // namespace System::Net
