#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct AgeGateUIVariant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7586u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AgeGateUIVariant : ::System::Int32 {
    Default = 0,
    Br = 1,
    Teen = 2,
    Assurance = 3,
};
static_assert(sizeof(AgeGateUIVariant) == 0x4, "AgeGateUIVariant enum size mismatch");
} // namespace MiHoYo::SDK
