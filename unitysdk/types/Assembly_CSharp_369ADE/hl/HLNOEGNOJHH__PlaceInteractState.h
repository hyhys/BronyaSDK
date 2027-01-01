#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HLNOEGNOJHH__PlaceInteractState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82073u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HLNOEGNOJHH__PlaceInteractState : ::System::Int32 {
    None = 0,
    Selected = 1,
    Placing = 2,
    Locked = 3,
};
static_assert(sizeof(HLNOEGNOJHH__PlaceInteractState) == 0x4, "HLNOEGNOJHH__PlaceInteractState enum size mismatch");
