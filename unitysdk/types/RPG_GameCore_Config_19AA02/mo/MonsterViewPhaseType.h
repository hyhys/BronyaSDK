#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterViewPhaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterViewPhaseType : ::System::Int32 {
    HP = 0,
    Form = 1,
};
static_assert(sizeof(MonsterViewPhaseType) == 0x4, "MonsterViewPhaseType enum size mismatch");
} // namespace RPG::GameCore
