#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGraphType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19095u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGraphType : ::System::Int32 {
    Normal = 0,
    Mission = 1,
    Group = 2,
    SubGraph = 3,
    Entity = 4,
    PerformanceA = 5,
    PerformanceC = 6,
    PerformanceD = 7,
    Dialogue = 8,
    DialoguePack = 9,
    EntityInstance = 10,
    LittleGameInstance = 11,
    EntitasEntity = 12,
};
static_assert(sizeof(LevelGraphType) == 0x4, "LevelGraphType enum size mismatch");
} // namespace RPG::GameCore
