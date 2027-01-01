#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CutInSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CutInSourceType : ::System::Int32 {
    AetherDivideSkill = 0,
    EruditionInsert = 1,
    Custom = 2,
    NotifyFadeOut = 3,
    CustomPauseGame = 4,
};
static_assert(sizeof(CutInSourceType) == 0x4, "CutInSourceType enum size mismatch");
} // namespace RPG::GameCore
