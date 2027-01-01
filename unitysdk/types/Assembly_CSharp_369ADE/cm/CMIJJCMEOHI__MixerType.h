#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CMIJJCMEOHI__MixerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CMIJJCMEOHI__MixerType : ::System::Int32 {
    None = 0,
    Anim = 1,
    Layer = 2,
};
static_assert(sizeof(CMIJJCMEOHI__MixerType) == 0x4, "CMIJJCMEOHI__MixerType enum size mismatch");
