#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraPhaseConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16414u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraPhaseConditionType : ::System::Int32 {
    None = 0,
    HPGreater = 1,
    HPLess = 2,
};
static_assert(sizeof(ChimeraPhaseConditionType) == 0x4, "ChimeraPhaseConditionType enum size mismatch");
} // namespace RPG::GameCore
