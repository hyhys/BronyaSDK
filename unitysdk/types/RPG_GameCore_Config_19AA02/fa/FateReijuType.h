#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateReijuType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11943u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateReijuType : ::System::Int32 {
    None = 0,
    BondIncrease = 1,
    PieceIncrease = 2,
    Economy = 3,
    BoundEnhance = 4,
    PieceEnhance = 5,
    ShopBuff = 6,
    Speical = 7,
};
static_assert(sizeof(FateReijuType) == 0x4, "FateReijuType enum size mismatch");
} // namespace RPG::GameCore
