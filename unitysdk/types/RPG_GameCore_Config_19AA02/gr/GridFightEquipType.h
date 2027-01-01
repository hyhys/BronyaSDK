#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10863u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipType : ::System::Int32 {
    Normal = 0,
    Implants = 1,
};
static_assert(sizeof(GridFightEquipType) == 0x4, "GridFightEquipType enum size mismatch");
} // namespace RPG::GameCore
