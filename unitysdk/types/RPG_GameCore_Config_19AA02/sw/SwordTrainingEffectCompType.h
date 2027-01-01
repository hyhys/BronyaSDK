#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingEffectCompType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12848u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingEffectCompType : ::System::Int32 {
    None = 0,
    Turn = 1,
};
static_assert(sizeof(SwordTrainingEffectCompType) == 0x4, "SwordTrainingEffectCompType enum size mismatch");
} // namespace RPG::GameCore
