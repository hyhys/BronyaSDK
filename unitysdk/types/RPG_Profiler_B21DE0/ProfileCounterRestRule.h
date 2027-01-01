#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct ProfileCounterRestRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36839u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProfileCounterRestRule : ::System::Int32 {
    None = 0,
    ResetEveryFrame = 1,
};
static_assert(sizeof(ProfileCounterRestRule) == 0x4, "ProfileCounterRestRule enum size mismatch");
} // namespace RPG
