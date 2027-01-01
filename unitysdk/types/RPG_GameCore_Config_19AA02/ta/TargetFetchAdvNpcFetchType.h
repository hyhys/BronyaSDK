#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAdvNpcFetchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25926u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetFetchAdvNpcFetchType : ::System::Int32 {
    Owner = 0,
    SingleNpcByNpcKey = 1,
    SingleNpcByNpcID = 2,
    SingleNpcByUniqueName = 3,
    SingleNpcByOwnerGroupAndID = 4,
};
static_assert(sizeof(TargetFetchAdvNpcFetchType) == 0x4, "TargetFetchAdvNpcFetchType enum size mismatch");
} // namespace RPG::GameCore
