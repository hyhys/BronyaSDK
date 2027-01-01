#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OJGECHNBLGF__AnimTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OJGECHNBLGF__AnimTriggerType : ::System::Int32 {
    ByName = 0,
    TriggerAttack = 1,
    TriggerSkill = 2,
};
static_assert(sizeof(OJGECHNBLGF__AnimTriggerType) == 0x4, "OJGECHNBLGF__AnimTriggerType enum size mismatch");
