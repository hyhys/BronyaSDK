#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EffectItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11445u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectItemType : ::System::Int32 {
    None = 0,
    BaseCoinNum = 1,
    BaseTriggerNum = 2,
    BaseProbability = 3,
    BaseLoopInterval = 4,
};
static_assert(sizeof(EffectItemType) == 0x4, "EffectItemType enum size mismatch");
} // namespace RPG::GameCore
