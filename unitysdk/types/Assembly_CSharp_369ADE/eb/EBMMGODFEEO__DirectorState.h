#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EBMMGODFEEO__DirectorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EBMMGODFEEO__DirectorState : ::System::Int32 {
    Available = 0,
    Preparing = 1,
    Playing = 2,
    Paused = 3,
    Stopped = 4,
};
static_assert(sizeof(EBMMGODFEEO__DirectorState) == 0x4, "EBMMGODFEEO__DirectorState enum size mismatch");
