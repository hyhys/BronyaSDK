#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LightSlotMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49420u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightSlotMember : ::System::Int32 {
    Intensity = 0,
    Color = 1,
};
static_assert(sizeof(LightSlotMember) == 0x4, "LightSlotMember enum size mismatch");
