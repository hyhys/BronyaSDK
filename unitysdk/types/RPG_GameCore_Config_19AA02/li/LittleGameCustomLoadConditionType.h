#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameCustomLoadConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameCustomLoadConditionType : ::System::Int32 {
    LevelVar = 0,
    SubMission = 1,
};
static_assert(sizeof(LittleGameCustomLoadConditionType) == 0x4, "LittleGameCustomLoadConditionType enum size mismatch");
} // namespace RPG::GameCore
