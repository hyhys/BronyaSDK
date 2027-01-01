#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13448u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraWorkType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Hard = 2,
};
static_assert(sizeof(ChimeraWorkType) == 0x4, "ChimeraWorkType enum size mismatch");
} // namespace RPG::GameCore
