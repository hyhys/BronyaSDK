#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSpecialModifyCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14017u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSpecialModifyCondition : ::System::Int32 {
    None = 0,
    AvatarRank = 1,
};
static_assert(sizeof(GridFightSpecialModifyCondition) == 0x4, "GridFightSpecialModifyCondition enum size mismatch");
} // namespace RPG::GameCore
