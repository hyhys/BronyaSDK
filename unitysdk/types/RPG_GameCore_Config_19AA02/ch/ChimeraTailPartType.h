#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTailPartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraTailPartType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Demon = 2,
    Scorpion = 3,
    Fish = 4,
};
static_assert(sizeof(ChimeraTailPartType) == 0x4, "ChimeraTailPartType enum size mismatch");
} // namespace RPG::GameCore
