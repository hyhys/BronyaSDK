#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FollowTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25588u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FollowTargetType : ::System::Int32 {
    LocalPlayer = 0,
    SummonUnitOwner = 1,
    Custom = 2,
};
static_assert(sizeof(FollowTargetType) == 0x4, "FollowTargetType enum size mismatch");
} // namespace RPG::GameCore
