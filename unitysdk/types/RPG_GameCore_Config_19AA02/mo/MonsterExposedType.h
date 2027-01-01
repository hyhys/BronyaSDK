#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterExposedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterExposedType : ::System::Int32 {
    AlertYellow = 0,
    AlertRed = 1,
    InAttack = 2,
};
static_assert(sizeof(MonsterExposedType) == 0x4, "MonsterExposedType enum size mismatch");
} // namespace RPG::GameCore
