#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JBNEHIIFAOD__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62219u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JBNEHIIFAOD__Phase : ::System::Int32 {
    Wait = 0,
    Working = 1,
    Finish = 2,
};
static_assert(sizeof(JBNEHIIFAOD__Phase) == 0x4, "JBNEHIIFAOD__Phase enum size mismatch");
