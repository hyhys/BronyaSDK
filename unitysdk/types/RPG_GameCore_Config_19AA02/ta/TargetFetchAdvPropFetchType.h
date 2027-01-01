#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAdvPropFetchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25925u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetFetchAdvPropFetchType : ::System::Int32 {
    Owner = 0,
    SinglePropByPropKey = 1,
    SinglePropByPropID = 2,
    SinglePropByUniqueName = 3,
    MultiPropByPropKey = 4,
    MultiPropByPropID = 5,
    MultiPropByUniqueName = 6,
    MultiPropByGroup = 7,
    SinglePropByOwnerGroupAndID = 8,
};
static_assert(sizeof(TargetFetchAdvPropFetchType) == 0x4, "TargetFetchAdvPropFetchType enum size mismatch");
} // namespace RPG::GameCore
