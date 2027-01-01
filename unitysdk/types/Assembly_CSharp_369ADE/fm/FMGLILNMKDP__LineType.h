#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FMGLILNMKDP__LineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FMGLILNMKDP__LineType : ::System::Int32 {
    StraightLine = 0,
    Curve = 1,
};
static_assert(sizeof(FMGLILNMKDP__LineType) == 0x4, "FMGLILNMKDP__LineType enum size mismatch");
