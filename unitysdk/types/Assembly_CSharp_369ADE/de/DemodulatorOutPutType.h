#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DemodulatorOutPutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49397u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DemodulatorOutPutType : ::System::Int32 {
    Unknow = 0,
    Float = 1,
    Vector = 2,
    Color = 3,
    Transform = 4,
    Int = 5,
    Bool = 6,
    Count = 7,
};
static_assert(sizeof(DemodulatorOutPutType) == 0x4, "DemodulatorOutPutType enum size mismatch");
