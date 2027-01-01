#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HAFJLNJDEGI__PhotoGraphSwipeCameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72834u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAFJLNJDEGI__PhotoGraphSwipeCameraState : ::System::Int32 {
    DampingInRange = 0,
    NormalDrag = 1,
};
static_assert(sizeof(HAFJLNJDEGI__PhotoGraphSwipeCameraState) == 0x4, "HAFJLNJDEGI__PhotoGraphSwipeCameraState enum size mismatch");
