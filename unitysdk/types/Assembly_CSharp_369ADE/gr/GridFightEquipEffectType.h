#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightEquipEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipEffectType : ::System::Int32 {
    Normal = 0,
    Trash = 1,
};
static_assert(sizeof(GridFightEquipEffectType) == 0x4, "GridFightEquipEffectType enum size mismatch");
} // namespace RPG::Client
