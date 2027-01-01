#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CGNHALFCLJB__ReasonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84205u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CGNHALFCLJB__ReasonType : ::System::Int32 {
    ManualSelect = 0,
    ManualDrag = 1,
    AutoSelectOnPieceOperated = 2,
};
static_assert(sizeof(CGNHALFCLJB__ReasonType) == 0x4, "CGNHALFCLJB__ReasonType enum size mismatch");
