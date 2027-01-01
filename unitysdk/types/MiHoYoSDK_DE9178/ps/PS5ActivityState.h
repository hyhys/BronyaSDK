#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PS5ActivityState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PS5ActivityState : ::System::Int32 {
    NotStarted = 0,
    Complete = 1,
    Active = 2,
};
static_assert(sizeof(PS5ActivityState) == 0x4, "PS5ActivityState enum size mismatch");
} // namespace MiHoYo::SDK
