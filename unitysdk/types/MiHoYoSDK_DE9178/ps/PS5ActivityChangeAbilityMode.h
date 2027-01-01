#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PS5ActivityChangeAbilityMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PS5ActivityChangeAbilityMode : ::System::Int32 {
    Delta = 0,
    Full = 1,
};
static_assert(sizeof(PS5ActivityChangeAbilityMode) == 0x4, "PS5ActivityChangeAbilityMode enum size mismatch");
} // namespace MiHoYo::SDK
