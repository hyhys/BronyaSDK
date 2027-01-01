#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HMJEJMGBLMM__PropVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69140u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HMJEJMGBLMM__PropVersion : ::System::Int32 {
    V2 = 2,
    V3 = 3,
};
static_assert(sizeof(HMJEJMGBLMM__PropVersion) == 0x4, "HMJEJMGBLMM__PropVersion enum size mismatch");
