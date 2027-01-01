#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore::GameMode {
namespace offsets {
struct DiceCombatGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38129u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatGameMode : ::System::Byte {
    OneVSOne = 0u,
    TwoVsOne = 1u,
};
static_assert(sizeof(DiceCombatGameMode) == 0x1, "DiceCombatGameMode enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore::GameMode
