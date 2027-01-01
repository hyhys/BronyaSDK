#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FollowVisibilityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73245u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FollowVisibilityType : ::System::Int32 {
    Unkown = 0,
    MainPageShow = 1,
    SpecialVisonIsOn = 2,
};
static_assert(sizeof(FollowVisibilityType) == 0x4, "FollowVisibilityType enum size mismatch");
} // namespace RPG::Client
