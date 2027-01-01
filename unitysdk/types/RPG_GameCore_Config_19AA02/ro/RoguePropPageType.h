#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RoguePropPageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25739u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoguePropPageType : ::System::Int32 {
    None = 0,
    BuffShop = 1,
    MiracleShop = 2,
    FormulaShop = 3,
};
static_assert(sizeof(RoguePropPageType) == 0x4, "RoguePropPageType enum size mismatch");
} // namespace RPG::GameCore
