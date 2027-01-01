#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NHAHLGJIHLP__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72660u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NHAHLGJIHLP__State : ::System::Int32 {
    None = 0,
    Hide = 1,
    Show = 2,
};
static_assert(sizeof(NHAHLGJIHLP__State) == 0x4, "NHAHLGJIHLP__State enum size mismatch");
