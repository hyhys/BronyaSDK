#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MMMFONOLFAE__EEffectorSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71594u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MMMFONOLFAE__EEffectorSpace : ::System::Int32 {
    World = 0,
    Local = 1,
};
static_assert(sizeof(MMMFONOLFAE__EEffectorSpace) == 0x4, "MMMFONOLFAE__EEffectorSpace enum size mismatch");
