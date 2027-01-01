#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSavedValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14042u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSavedValueType : ::System::Int32 {
    kUnknown = 0,
    kAugment = 1,
    kPortal = 2,
    kAffix = 3,
    kTrait = 4,
    kRoleLocal = 5,
    kRoleGlobal = 6,
    kSpotLight = 7,
    kSpecialGoods = 8,
};
static_assert(sizeof(GridFightSavedValueType) == 0x4, "GridFightSavedValueType enum size mismatch");
} // namespace RPG::GameCore
