#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MJKLAEILHPK__TaskExecutorOpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57069u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MJKLAEILHPK__TaskExecutorOpType : ::System::Int32 {
    Start = 0,
    Reset = 1,
    Dispose = 2,
};
static_assert(sizeof(MJKLAEILHPK__TaskExecutorOpType) == 0x4, "MJKLAEILHPK__TaskExecutorOpType enum size mismatch");
