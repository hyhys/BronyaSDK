#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NFNHFPJPMMO__DistanceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59591u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NFNHFPJPMMO__DistanceState : ::System::Int32 {
    TooNear = 0,
    Normal = 1,
    TooFar = 2,
};
static_assert(sizeof(NFNHFPJPMMO__DistanceState) == 0x4, "NFNHFPJPMMO__DistanceState enum size mismatch");
