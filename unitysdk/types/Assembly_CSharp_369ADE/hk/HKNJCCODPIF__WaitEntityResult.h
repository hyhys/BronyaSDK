#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HKNJCCODPIF__WaitEntityResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63313u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HKNJCCODPIF__WaitEntityResult : ::System::Int32 {
    Ready = 0,
    Waiting = 1,
    NotFound = 2,
    Failed = 3,
};
static_assert(sizeof(HKNJCCODPIF__WaitEntityResult) == 0x4, "HKNJCCODPIF__WaitEntityResult enum size mismatch");
