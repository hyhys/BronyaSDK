#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct DateTimeKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 224u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateTimeKind : ::System::Int32 {
    Unspecified = 0,
    Utc = 1,
    Local = 2,
};
static_assert(sizeof(DateTimeKind) == 0x4, "DateTimeKind enum size mismatch");
} // namespace System
