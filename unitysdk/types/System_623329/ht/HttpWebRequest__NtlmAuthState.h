#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct HttpWebRequest__NtlmAuthState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2858u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HttpWebRequest__NtlmAuthState : ::System::Int32 {
    None = 0,
    Challenge = 1,
    Response = 2,
};
static_assert(sizeof(HttpWebRequest__NtlmAuthState) == 0x4, "HttpWebRequest__NtlmAuthState enum size mismatch");
} // namespace System::Net
