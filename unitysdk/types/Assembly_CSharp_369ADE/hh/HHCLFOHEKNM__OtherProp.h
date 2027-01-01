#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HHCLFOHEKNM__OtherProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73142u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HHCLFOHEKNM__OtherProp : ::System::Int32 {
    RefSpecular = 2,
};
static_assert(sizeof(HHCLFOHEKNM__OtherProp) == 0x4, "HHCLFOHEKNM__OtherProp enum size mismatch");
