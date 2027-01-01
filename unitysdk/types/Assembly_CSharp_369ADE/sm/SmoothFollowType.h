#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SmoothFollowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothFollowType : ::System::Int32 {
    Lerp = 0,
    Linear = 1,
    Damp = 2,
    DampExp = 3,
};
static_assert(sizeof(SmoothFollowType) == 0x4, "SmoothFollowType enum size mismatch");
} // namespace RPG::Client
