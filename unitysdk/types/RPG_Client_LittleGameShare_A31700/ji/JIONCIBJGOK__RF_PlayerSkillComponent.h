#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JIONCIBJGOK__RF_PlayerSkillComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38681u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JIONCIBJGOK__RF_PlayerSkillComponent : ::System::Byte {
    SkillInfoList = 1u,
    ActiveSkillInfoList = 2u,
    Max = 3u,
};
static_assert(sizeof(JIONCIBJGOK__RF_PlayerSkillComponent) == 0x1, "JIONCIBJGOK__RF_PlayerSkillComponent enum size mismatch");
