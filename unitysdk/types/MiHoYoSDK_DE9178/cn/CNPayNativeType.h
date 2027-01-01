#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct CNPayNativeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8157u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNPayNativeType : ::System::Int32 {
    Mixed = 0,
    Expand = 1,
    Fold = 2,
};
static_assert(sizeof(CNPayNativeType) == 0x4, "CNPayNativeType enum size mismatch");
} // namespace MiHoYo::SDK
