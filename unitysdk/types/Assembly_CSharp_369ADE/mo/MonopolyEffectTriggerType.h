#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonopolyEffectTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69361u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyEffectTriggerType : ::System::Int32 {
    MBTIFinish = 0,
};
static_assert(sizeof(MonopolyEffectTriggerType) == 0x4, "MonopolyEffectTriggerType enum size mismatch");
} // namespace RPG::Client
