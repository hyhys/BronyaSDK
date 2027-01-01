#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HHCLFOHEKNM__FaceProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73140u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HHCLFOHEKNM__FaceProp : ::System::Int32 {
    Diffuse = 2,
    Expression = 4,
    Outline = 8,
    Rim = 16,
    SpecialEye = 32,
};
static_assert(sizeof(HHCLFOHEKNM__FaceProp) == 0x4, "HHCLFOHEKNM__FaceProp enum size mismatch");
