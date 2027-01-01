#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AttackDamageTypeSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttackDamageTypeSource : ::System::Int32 {
    Specify = 0,
    DamageData = 1,
    ReadTargetType = 2,
    ReadTargetTypeNew = 3,
    Random = 4,
    ReadTargetGather = 5,
};
static_assert(sizeof(AttackDamageTypeSource) == 0x4, "AttackDamageTypeSource enum size mismatch");
} // namespace RPG::GameCore
