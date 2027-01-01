#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PKILELCBFKH__CounterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PKILELCBFKH__CounterType : ::System::Int32 {
    Hide = 1,
    ProgressText = 2,
    Dot = 3,
    Text = 4,
    PercentText = 5,
    DanHengIL = 6,
    FeiXiaoLike = 7,
};
static_assert(sizeof(PKILELCBFKH__CounterType) == 0x4, "PKILELCBFKH__CounterType enum size mismatch");
