#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ANLGEIBGCFF__ECoverImgState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87327u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ANLGEIBGCFF__ECoverImgState : ::System::Int32 {
    Inactive = 0,
    FadeIn = 1,
    Hold = 2,
    FadeOut = 3,
};
static_assert(sizeof(ANLGEIBGCFF__ECoverImgState) == 0x4, "ANLGEIBGCFF__ECoverImgState enum size mismatch");
