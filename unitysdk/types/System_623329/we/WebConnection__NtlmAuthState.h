#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct WebConnection__NtlmAuthState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2883u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebConnection__NtlmAuthState : ::System::Int32 {
    None = 0,
    Challenge = 1,
    Response = 2,
};
static_assert(sizeof(WebConnection__NtlmAuthState) == 0x4, "WebConnection__NtlmAuthState enum size mismatch");
} // namespace System::Net
