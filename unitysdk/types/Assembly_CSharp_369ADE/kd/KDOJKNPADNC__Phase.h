#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KDOJKNPADNC__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KDOJKNPADNC__Phase : ::System::Int32 {
    Ready = 0,
    Move = 1,
    Pause = 2,
    Finish = 3,
};
static_assert(sizeof(KDOJKNPADNC__Phase) == 0x4, "KDOJKNPADNC__Phase enum size mismatch");
