#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaveMonsterTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10722u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaveMonsterTiming : ::System::Int32 {
    Normal = 0,
    DelayCreate = 1,
};
static_assert(sizeof(WaveMonsterTiming) == 0x4, "WaveMonsterTiming enum size mismatch");
} // namespace RPG::GameCore
