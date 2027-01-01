#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BossHPStanceChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BossHPStanceChangeType : ::System::Int32 {
    Default = 0,
    Heal = 1,
};
static_assert(sizeof(BossHPStanceChangeType) == 0x4, "BossHPStanceChangeType enum size mismatch");
} // namespace RPG::GameCore
