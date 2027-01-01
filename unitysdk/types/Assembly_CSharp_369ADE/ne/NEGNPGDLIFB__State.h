#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEGNPGDLIFB__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NEGNPGDLIFB__State : ::System::Int32 {
    WaitStart = 0,
    WaitResult = 1,
    TaskExecution = 2,
};
static_assert(sizeof(NEGNPGDLIFB__State) == 0x4, "NEGNPGDLIFB__State enum size mismatch");
