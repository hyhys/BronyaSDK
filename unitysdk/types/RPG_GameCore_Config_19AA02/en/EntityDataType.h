#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityDataType : ::System::Int32 {
    MaxHP = 0,
    HP = 1,
    AtkDiceCount = 2,
    DefDiceCount = 3,
    Rare = 4,
    MaxRollCount = 5,
    CurrentRollCount = 6,
    AttackPoint = 7,
    DefendPoint = 8,
    CurrentSelectedDiceCount = 9,
    BaseAtkDiceCount = 10,
    BaseDefDiceCount = 11,
    CurrentSelectedDiceDiffPointCount = 12,
};
static_assert(sizeof(EntityDataType) == 0x4, "EntityDataType enum size mismatch");
} // namespace RPG::GameCore
