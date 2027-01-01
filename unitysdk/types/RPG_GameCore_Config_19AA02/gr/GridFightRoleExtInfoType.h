#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleExtInfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25751u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleExtInfoType : ::System::Int32 {
    ElationHero = 0,
    MortenaxBlade = 1,
};
static_assert(sizeof(GridFightRoleExtInfoType) == 0x4, "GridFightRoleExtInfoType enum size mismatch");
} // namespace RPG::GameCore
