#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DELOHEOCFBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DELOHEOCFBF : ::System::Int32 {
    HGLIFJGHADE = 0,
    CJLDOHMNJGB = 1,
};
static_assert(sizeof(DELOHEOCFBF) == 0x4, "DELOHEOCFBF enum size mismatch");
