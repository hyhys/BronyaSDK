#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security {
namespace offsets {
struct SecurityElementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityElementType : ::System::Int32 {
    Regular = 0,
    Format = 1,
    Comment = 2,
};
static_assert(sizeof(SecurityElementType) == 0x4, "SecurityElementType enum size mismatch");
} // namespace System::Security
