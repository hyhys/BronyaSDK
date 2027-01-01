#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IKEGOBMEPID__ExecuteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74311u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IKEGOBMEPID__ExecuteState : ::System::Int32 {
    None = 0,
    Appending = 1,
    Executing = 2,
    Complete = 3,
};
static_assert(sizeof(IKEGOBMEPID__ExecuteState) == 0x4, "IKEGOBMEPID__ExecuteState enum size mismatch");
