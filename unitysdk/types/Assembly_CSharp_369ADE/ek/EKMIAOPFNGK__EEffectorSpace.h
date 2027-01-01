#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EKMIAOPFNGK__EEffectorSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EKMIAOPFNGK__EEffectorSpace : ::System::Int32 {
    World = 0,
    Local = 1,
};
static_assert(sizeof(EKMIAOPFNGK__EEffectorSpace) == 0x4, "EKMIAOPFNGK__EEffectorSpace enum size mismatch");
