#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelInitialEffectConfig__ConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelInitialEffectConfig__ConditionType : ::System::Int32 {
    None = 0,
    MaxLevel = 1,
    Default = 2,
};
static_assert(sizeof(ChimeraDuelInitialEffectConfig__ConditionType) == 0x4, "ChimeraDuelInitialEffectConfig__ConditionType enum size mismatch");
} // namespace RPG::Client::Prop
