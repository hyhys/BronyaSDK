#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HELMGACMHHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26427u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HELMGACMHHF : ::System::Int32 {
    PLCNMNGMFNN = 0,
    COFAOIGAOIG = 1,
    FKHFJIIFLIC = 2,
    LHIICAMOFBI = 3,
    KKKAIMANEBF = 4,
};
static_assert(sizeof(HELMGACMHHF) == 0x4, "HELMGACMHHF enum size mismatch");
