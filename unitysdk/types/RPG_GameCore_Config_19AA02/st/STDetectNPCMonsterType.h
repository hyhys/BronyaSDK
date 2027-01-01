#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct STDetectNPCMonsterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25591u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class STDetectNPCMonsterType : ::System::Int32 {
    None = 0,
    CurrentPlayerLockTarget = 1,
    CurrentPlayerNearest = 2,
    OwnerNearest = 3,
};
static_assert(sizeof(STDetectNPCMonsterType) == 0x4, "STDetectNPCMonsterType enum size mismatch");
} // namespace RPG::GameCore
