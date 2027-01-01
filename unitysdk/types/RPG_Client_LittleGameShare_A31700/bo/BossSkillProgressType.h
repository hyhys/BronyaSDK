#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct BossSkillProgressType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38663u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BossSkillProgressType : ::System::Byte {
    Invalid = 0u,
    Time = 1u,
    Count = 2u,
};
static_assert(sizeof(BossSkillProgressType) == 0x1, "BossSkillProgressType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
