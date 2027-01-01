#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelBuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelBuffType : ::System::Int32 {
    None = 0,
    AddEffect = 1,
};
static_assert(sizeof(ChimeraDuelBuffType) == 0x4, "ChimeraDuelBuffType enum size mismatch");
} // namespace RPG::GameCore
