#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HHCLFOHEKNM__HairProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73141u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HHCLFOHEKNM__HairProp : ::System::Int32 {
    RimLight = 2,
};
static_assert(sizeof(HHCLFOHEKNM__HairProp) == 0x4, "HHCLFOHEKNM__HairProp enum size mismatch");
