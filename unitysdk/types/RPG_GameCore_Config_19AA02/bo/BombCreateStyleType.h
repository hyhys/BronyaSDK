#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct BombCreateStyleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BombCreateStyleType : ::System::Int32 {
    NoStyle = 0,
    FollowBreakStyle = 1,
};
static_assert(sizeof(BombCreateStyleType) == 0x4, "BombCreateStyleType enum size mismatch");
} // namespace RPG::GameCore::Match3
