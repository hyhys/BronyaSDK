#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct SkirtIK__HeadDirEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49127u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkirtIK__HeadDirEnum : ::System::Int32 {
    TR = 0,
    TL = 1,
    LL = 2,
    LR = 3,
};
static_assert(sizeof(SkirtIK__HeadDirEnum) == 0x4, "SkirtIK__HeadDirEnum enum size mismatch");
