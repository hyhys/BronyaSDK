#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct PendingSkillEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38682u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PendingSkillEffectType : ::System::Byte {
    None = 0u,
    SpawnIsland = 1u,
    SpawnIvy = 2u,
};
static_assert(sizeof(PendingSkillEffectType) == 0x1, "PendingSkillEffectType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
