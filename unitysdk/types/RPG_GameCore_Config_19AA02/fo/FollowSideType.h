#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FollowSideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16142u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FollowSideType : ::System::Int32 {
    None = 0,
    Left = 1,
    Right = 2,
};
static_assert(sizeof(FollowSideType) == 0x4, "FollowSideType enum size mismatch");
} // namespace RPG::GameCore
