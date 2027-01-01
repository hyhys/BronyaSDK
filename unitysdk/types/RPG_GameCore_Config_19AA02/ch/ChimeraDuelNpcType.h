#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelNpcType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16422u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelNpcType : ::System::Int32 {
    None = 0,
    Master = 1,
    HipplenMini = 2,
};
static_assert(sizeof(ChimeraDuelNpcType) == 0x4, "ChimeraDuelNpcType enum size mismatch");
} // namespace RPG::GameCore
