#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KMLEEEFFDAB__StateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KMLEEEFFDAB__StateType : ::System::Int32 {
    Ready = 0,
    Locked = 1,
    Finished = 2,
};
static_assert(sizeof(KMLEEEFFDAB__StateType) == 0x4, "KMLEEEFFDAB__StateType enum size mismatch");
