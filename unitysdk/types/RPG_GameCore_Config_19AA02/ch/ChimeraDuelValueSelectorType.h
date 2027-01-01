#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelValueSelectorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16470u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelValueSelectorType : ::System::Int32 {
    None = 0,
    Atk = 1,
    Hp = 3,
    Power = 5,
};
static_assert(sizeof(ChimeraDuelValueSelectorType) == 0x4, "ChimeraDuelValueSelectorType enum size mismatch");
} // namespace RPG::GameCore
