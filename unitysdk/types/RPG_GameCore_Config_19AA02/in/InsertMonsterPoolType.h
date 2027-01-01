#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InsertMonsterPoolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertMonsterPoolType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Elite = 2,
    Boss = 3,
    SpecialElite = 4,
    SpecialBoss = 5,
};
static_assert(sizeof(InsertMonsterPoolType) == 0x4, "InsertMonsterPoolType enum size mismatch");
} // namespace RPG::GameCore
