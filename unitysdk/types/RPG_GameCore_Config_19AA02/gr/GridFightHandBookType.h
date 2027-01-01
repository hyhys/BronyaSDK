#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightHandBookType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14043u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightHandBookType : ::System::Int32 {
    HandBookRole = 1,
    HandBookEquipItem = 2,
    HandBookAugment = 3,
    HandBookPortal = 4,
    HandBookMonster = 5,
    HandBookTrait = 6,
    HandBookSpotLight = 7,
    HandBookAffix = 8,
    HandBookPetPal = 9,
    HandBookMax = 10,
};
static_assert(sizeof(GridFightHandBookType) == 0x4, "GridFightHandBookType enum size mismatch");
} // namespace RPG::GameCore
