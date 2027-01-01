#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipDisplaySpecialParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13883u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipDisplaySpecialParamType : ::System::Int32 {
    None = 0,
    Default = 1,
    Cipher = 2,
};
static_assert(sizeof(GridFightEquipDisplaySpecialParamType) == 0x4, "GridFightEquipDisplaySpecialParamType enum size mismatch");
} // namespace RPG::GameCore
