#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PPOCAMCLLEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34308u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PPOCAMCLLEG : ::System::Int32 {
    HMCKMBAGNJA = 0,
    DJBOLOGMBGG = 1,
};
static_assert(sizeof(PPOCAMCLLEG) == 0x4, "PPOCAMCLLEG enum size mismatch");
