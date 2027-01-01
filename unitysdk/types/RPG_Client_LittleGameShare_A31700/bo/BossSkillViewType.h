#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct BossSkillViewType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38664u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BossSkillViewType : ::System::Byte {
    Default = 0u,
    Wind = 1u,
    Ice = 2u,
};
static_assert(sizeof(BossSkillViewType) == 0x1, "BossSkillViewType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
